//
#ifndef URTSeenVideoRegistry_h
#define URTSeenVideoRegistry_h
@import Foundation;

@class NSObject;

@interface URTSeenVideoRegistry : NSObject { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 lock;
    @40@0:8:16@24@32 mediaIDsByAccountID;
}

/* class methods */
+ (id)shared;

/* instance methods */
- (id)init;
- (void)markVideosSeenWithMediaIDs:(id)ids accountID:(id)id;

@end

#endif /* URTSeenVideoRegistry_h */
