//
#ifndef T1NotificationRepermissionPrompt_h
#define T1NotificationRepermissionPrompt_h
@import Foundation;

@class NSObject;

@interface T1NotificationRepermissionPrompt : NSObject // (Swift)

/* class methods */
+ (void)askAtLandingIfDueForAccount:(id)account fromViewController:(id)controller;

/* instance methods */
- (id)init;

@end

#endif /* T1NotificationRepermissionPrompt_h */
