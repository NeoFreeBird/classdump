//
#ifndef _TtC32TwitterHomeFeatureImplementation37HomeRankerSessionDepthImpressionCache_h
#define _TtC32TwitterHomeFeatureImplementation37HomeRankerSessionDepthImpressionCache_h
@import Foundation;

#include "_TtP14TFSTwitterCore18URTImpressionCache_-Protocol.h"

@class NSObject, TFSTwitterCore18URTImpressionCache_p, _$s11TwitterHome0B20RankerSessionTrackerCMn, _$sSS;

@interface TwitterHomeFeatureImplementation.HomeRankerSessionDepthImpressionCache : NSObject <TFSTwitterCore.URTImpressionCache> { // (Swift)
    /* instance variables */
    TFSTwitterCore18URTImpressionCache_p base;
    Swift.String accountID;
    nominal type descriptor for TwitterHome.HomeRankerSessionTracker tracker;
}

@property (nonatomic, readonly) _Bool isEnabled;
@property (nonatomic, readonly) _Bool isOptimizedImplementation;

/* instance methods */
- (id)recordImpressionWithEntryID:(id)id contentID:(id)id;
- (_Bool)containsEntryID:(id)id;
- (_Bool)contains:(long long)contains prefixlessContentID:(id)id;
- (long long)countForContentID:(id)id;
- (id)seenContentIDsOf:(long long)of sinceLastInvocation:(_Bool)invocation minInsertionDate:(id)date maxCount:(unsigned long long)count;
- (_Bool)hasAnyImpressionOf:(long long)of sinceLastInvocation:(_Bool)invocation minInsertionDate:(id)date;
- (void)removeAllEntries;
- (void)waitForPendingRecordings;
- (id)init;

@end

#endif /* _TtC32TwitterHomeFeatureImplementation37HomeRankerSessionDepthImpressionCache_h */
