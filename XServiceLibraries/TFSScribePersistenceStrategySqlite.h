//
#ifndef TFSScribePersistenceStrategySqlite_h
#define TFSScribePersistenceStrategySqlite_h
@import Foundation;

#include "TFSDatabase.h"
#include "TFSDatabaseUIApplicationLink.h"
#include "TFSEventsTableInfo.h"
#include "TFSLogger-Protocol.h"
#include "TFSScribeDataDeletionDelegate-Protocol.h"
#include "TFSScribeDatabaseLog.h"
#include "TFSScribePersistenceStrategy-Protocol.h"

@class NSArray, NSMutableArray, NSMutableDictionary, NSObject, NSString;
@protocol OS_dispatch_queue;

@interface TFSScribePersistenceStrategySqlite : NSObject <TFSScribePersistenceStrategy> {
    /* instance variables */
    NSString *_sqlitePath;
    TFSDatabaseUIApplicationLink *_applicationLink;
    double _shelfLife;
    TFSScribeDatabaseLog *_log;
    NSObject<OS_dispatch_queue> *_queue;
    NSObject<OS_dispatch_queue> *_openQueue;
    NSObject<OS_dispatch_queue> *_delegateQueue;
    _Atomic _Bool _isOpen;
    TFSDatabase *_db;
    NSObject<OS_dispatch_queue> *_sequenceNumberCacheQueue;
    NSMutableDictionary *_groupToCachedSequenceNumberRecord;
    NSArray *_tableInfoList;
    TFSEventsTableInfo *_tableInfoEvents;
    struct os_unfair_lock_s { unsigned int _os_unfair_lock_opaque; } _coalescedEventsLock;
    NSMutableArray *_coalescedEvents;
    NSMutableArray *_coalescedCompletionBlocks;
    id _resignActiveObserver;
}

@property (weak, nonatomic) id <TFSScribeDataDeletionDelegate> deletionDelegate;
@property (nonatomic) double enqueueCoalescingInterval;
@property (readonly, copy, nonatomic) id /* block */ errorLogger;
@property (readonly, nonatomic) id <TFSLogger> debugLogger;
@property (copy) id /* block */ didEnqueueEvent;
@property _Bool debugEnabled;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (id)_createSqliteEventTableString;
+ (id)_createSqliteImpressionTableString;
+ (id)_createSqliteSequenceTableString;
+ (id)_expectedSqliteEventTableColumns;
+ (id)_expectedSqliteImpressionTableColumns;
+ (id)_expectedSqliteSequenceTableColumns;
+ (id)_expectedColumnsForTable:(id)table;

/* instance methods */
- (id)initWithStoreURL:(id)url applicationLink:(id)link shelfLife:(double)life errorLogger:(id /* block */)logger debugLogger:(id)logger;
- (void)dealloc;
- (void)openWithStartBlock:(id /* block */)block completionBlock:(id /* block */)block;
- (void)closeWithStartBlock:(id /* block */)block completionBlock:(id /* block */)block;
- (_Bool)isOpen;
- (void)enqueueCompletionBlock:(id /* block */)block;
- (void)enqueueEvent:(id)event timestamp:(id)timestamp;
- (void)_coalesceEvent:(id)event timestamp:(id)timestamp;
- (void)_dispatchCoalescedEvents;
- (void)_dispatchAfterCoalescedEvents:(id /* block */)events;
- (void)_dispatchCoalescedEventsWithLockHeld;
- (void)_enqueueCoalescedEvents:(id)events;
- (void)_enqueueEvents:(id)events timestamp:(id)timestamp;
- (void)enqueueImpression:(id)impression eventName:(id)name query:(id)query group:(id)group timestamp:(id)timestamp;
- (void)_enqueueImpression:(id)impression eventName:(id)name query:(id)query timestamp:(id)timestamp group:(id)group;
- (void)flushGroups:(id)groups fetchLimit:(unsigned long long)limit batchSize:(unsigned long long)size eventsHandler:(id)handler impressionsHandler:(id)handler didFlushBatch:(id /* block */)batch completion:(id /* block */)completion;
- (void)_batchImpressionsForGroups:(id)groups requestHandler:(id)handler;
- (id)_flushEventsWithGroups:(id)groups fetchLimit:(unsigned long long)limit;
- (void)_didFlushEvents:(id)events behavior:(unsigned long long)behavior retryEvents:(id)events error:(id)error;
- (void)_didFlushEvents:(id)events behavior:(unsigned long long)behavior;
- (void)_reportMaxRetriesDeletionIfNeeded;
- (void)_didFlushEvents:(id)events retrySubsetEvents:(id)events;
- (id)_retryDistributionForEvents:(id)events;
- (id)_setSequenceTimestampAndNumberForSerializer:(id)serializer persistingRecord:(_Bool)record;
- (void)deleteGroups:(id)groups completion:(id /* block */)completion;
- (void)_deleteEventsForGroups:(id)groups;
- (void)_deleteImpressionsForGroups:(id)groups;
- (void)_deleteSequencesForGroups:(id)groups;
- (_Bool)_setupSqlite;
- (_Bool)_deleteMaximumRetryCountEvents;
- (_Bool)_resetOutgoingRequestStatus;
- (_Bool)_deleteStaleEventsAndImpressions;
- (_Bool)_isReservedSqliteTable:(id)table;
- (id)_allNonReservedTableNames:(id)names;
- (_Bool)_dropTables;
- (_Bool)_setupSqliteTables;
- (_Bool)_setupSequenceTable;
- (_Bool)_isRecognizedSqliteDb;
- (_Bool)_doesTable:(id)table haveExactColumns:(id)columns;
- (id)_tableColumns:(id)columns;
- (void)clearScribeDatabase;
- (void)_executeDbUpdate:(id)update;
- (void)_executeDbUpdate:(id)update args:(id)args;
- (void)_executeLoopedDbUpdate:(id)update args:(id)args numBindings:(unsigned long long)bindings;
- (void)_executeLoopedDbUpdate:(id)update args:(id)args numBindings:(unsigned long long)bindings completion:(id /* block */)completion;
- (_Bool)_performDbTransaction:(id /* block */)transaction errorMessage:(id)message;
- (void)_handleScribeErrorWithMessage:(id)message;
- (void)_handleScribeError:(id)error message:(id)message;

@end

#endif /* TFSScribePersistenceStrategySqlite_h */
