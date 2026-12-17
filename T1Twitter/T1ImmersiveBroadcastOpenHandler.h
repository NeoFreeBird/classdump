//
#ifndef T1ImmersiveBroadcastOpenHandler_h
#define T1ImmersiveBroadcastOpenHandler_h
@import Foundation;

@class NSObject;

@interface T1ImmersiveBroadcastOpenHandler : NSObject { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *broadcastID;
    NSNumber"16@0:8 *viewControllerBuilder;
}

/* class methods */
+ (_Bool)didOpenLinkToBroadcastID:(id)id account:(id)account;
+ (_Bool)isCohostInviteNotification:(id)notification;
+ (_Bool)isCohostInvitePush:(id)push;
+ (void)askAboutCohostInviteForBroadcastID:(id)id account:(id)account scribeContext:(id)context pushPayload:(id)payload presenter:(id /* block */)presenter open:(id /* block */)open completion:(id /* block */)completion;

/* instance methods */
- (id)initWithInitialBroadcastID:(id)id account:(id)account scribeContext:(id)context;
- (id)initWithInitialBroadcast:(id)broadcast status:(id)status mediaOriginView:(id)view mediaOriginCoordinator:(id)coordinator mediaAnimationOriginCornerRadius:(double)radius mediaAnimationInitialFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame account:(id)account scribeContext:(id)context;
- (void)openWithCompletion:(id /* block */)completion;
- (id)getViewController;
- (id)init;

@end

#endif /* T1ImmersiveBroadcastOpenHandler_h */
