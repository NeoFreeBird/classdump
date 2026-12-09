//
#ifndef T1RecentSearchCollectionItemAdapterContext_h
#define T1RecentSearchCollectionItemAdapterContext_h
@import Foundation;

#include "T1FleetsContext.h"
#include "TTSRecentSearchCollectionItemAdapterContext-Protocol.h"

@class NSObject, NSString;

@interface T1RecentSearchCollectionItemAdapterContext : NSObject <TTSRecentSearchCollectionItemAdapterContext>

@property (readonly, nonatomic) T1FleetsContext *fleetsContext;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithFleetsContext:(id)context;
- (id)observePresenceForUserID:(long long)id update:(id /* block */)update;

@end

#endif /* T1RecentSearchCollectionItemAdapterContext_h */
