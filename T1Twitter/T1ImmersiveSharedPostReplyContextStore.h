//
#ifndef T1ImmersiveSharedPostReplyContextStore_h
#define T1ImmersiveSharedPostReplyContextStore_h
@import Foundation;

@class NSObject;

@interface T1ImmersiveSharedPostReplyContextStore : NSObject { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *sharedPost;
}

/* class methods */
+ (id)shared;

/* instance methods */
- (id)init;
- (void)didOpenPostURL:(id)url statusID:(long long)id account:(id)account;
- (void)pinReplyBarOnImmersiveViewController:(id)controller statusID:(long long)id account:(id)account;
- (void)applicationDidEnterBackground;

@end

#endif /* T1ImmersiveSharedPostReplyContextStore_h */
