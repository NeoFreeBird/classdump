//
#ifndef GULSessionDeallocTracker_h
#define GULSessionDeallocTracker_h
@import Foundation;

#include "GULNetworkURLSessionWeakHolder.h"

@class NSObject, NSString;

@interface GULSessionDeallocTracker : NSObject

@property (copy, nonatomic) NSString *sessionID;
@property (retain, nonatomic) GULNetworkURLSessionWeakHolder *holder;

/* instance methods */
- (id)initWithSessionID:(id)id holder:(id)holder;
- (void)dealloc;

@end

#endif /* GULSessionDeallocTracker_h */
