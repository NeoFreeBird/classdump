//
#ifndef _TtC14T1TwitterSwift24ChatInviteJetfuelHandoff_h
#define _TtC14T1TwitterSwift24ChatInviteJetfuelHandoff_h
@import Foundation;

@class NSObject;

@interface T1TwitterSwift.ChatInviteJetfuelHandoff : NSObject // (Swift)

/* class methods */
+ (void)recordPendingInviteID:(id)id;
+ (void)scribeJetfuelOpened;
+ (void)scribePasteboardRecoveredForAccount:(id)account;
+ (void)scribeInstallReferrerFailureWithReason:(id)reason account:(id)account;
+ (_Bool)isEnabledForAccount:(id)account;

/* instance methods */
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift24ChatInviteJetfuelHandoff_h */
