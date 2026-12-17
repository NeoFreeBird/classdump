//
#ifndef T1ChatInviteDeeplinkHandler_h
#define T1ChatInviteDeeplinkHandler_h
@import Foundation;

@class NSObject;

@interface T1ChatInviteDeeplinkHandler : NSObject { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *redeemer;
    NSNumber"16@0:8 *isHandlingInvite;
}

/* class methods */
+ (id)shared;

/* instance methods */
- (id)init;
- (void)handleWithInviteID:(id)id account:(id)account appNavigation:(id)navigation source:(long long)source completion:(id /* block */)completion;

@end

#endif /* T1ChatInviteDeeplinkHandler_h */
