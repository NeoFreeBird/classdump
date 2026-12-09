//
#ifndef _TtC14T1TwitterSwift37AccountSMSNotificationSettingsManager_h
#define _TtC14T1TwitterSwift37AccountSMSNotificationSettingsManager_h
@import Foundation;

@class NSObject, Swift.Bool, _$s10XUtilities16AsyncBroadcasterCMn TwitterNotificationsData.NotificationTemplateLoadingAndAuthState, _$s17TFSUtilitiesSwift26FailableAsynchronousLoaderCMn T1TwitterSwift.AccountSMSNotificationSettingsManager.SMSPhoneAndSettingsLoadResult, _$sSo17TFNTwitterAccountC;

@interface T1TwitterSwift.AccountSMSNotificationSettingsManager : NSObject { // (Swift)
    /* instance variables */
    nominal type descriptor for XUtilities.AsyncBroadcaster TwitterNotificationsData.NotificationTemplateLoadingAndAuthState loadAndAuthState;
    nominal type descriptor for TFSUtilitiesSwift.FailableAsynchronousLoader T1TwitterSwift.AccountSMSNotificationSettingsManager.SMSPhoneAndSettingsLoadResult stateLoader;
    __C.TFNTwitterAccount account;
    Swift.Bool isAddingPhoneNumber;
}

/* instance methods */
- (void)loadStateDidChange:(id)change;
- (void)didEnterForeground:(id)foreground;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift37AccountSMSNotificationSettingsManager_h */
