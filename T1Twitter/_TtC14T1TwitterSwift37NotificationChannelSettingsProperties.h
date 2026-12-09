//
#ifndef _TtC14T1TwitterSwift37NotificationChannelSettingsProperties_h
#define _TtC14T1TwitterSwift37NotificationChannelSettingsProperties_h
@import Foundation;

@class NSObject, Swift.Bool, T1TwitterSwift.DeviceFollowSettingsStore ?, T1TwitterSwift.NotificationChannelSettingsProperties.Channel, TwitterNotificationsData.NotificationTemplateLoadingAndAuthState, _$s10XUtilities20MainActorObservationCMn ?, _$s17TFSUtilitiesSwift26FailableAsynchronousLoaderCMn _$sSu, _$sSo17TFNTwitterAccountC;

@interface T1TwitterSwift.NotificationChannelSettingsProperties : NSObject { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    T1TwitterSwift.NotificationChannelSettingsProperties.Channel channel;
    nominal type descriptor for TFSUtilitiesSwift.FailableAsynchronousLoader Swift.UInt deviceFollowCountLoader;
    nominal type descriptor for XUtilities.MainActorObservation ? stateObserver;
    Swift.Bool hasLoggedPromptImpression;
    TwitterNotificationsData.NotificationTemplateLoadingAndAuthState loadedState;
    T1TwitterSwift.DeviceFollowSettingsStore ? $__lazy_storage_$_deviceFollowStore;
}

/* instance methods */
- (void)valuesDidUpdate:(id)update;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift37NotificationChannelSettingsProperties_h */
