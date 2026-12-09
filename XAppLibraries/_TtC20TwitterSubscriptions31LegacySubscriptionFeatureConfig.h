//
#ifndef _TtC20TwitterSubscriptions31LegacySubscriptionFeatureConfig_h
#define _TtC20TwitterSubscriptions31LegacySubscriptionFeatureConfig_h
@import Foundation;

@class Swift.Bool, TwitterSubscriptions.SubscriptionsFeatureSwitches, _$s10XUtilities16AsyncBroadcasterCMn TwitterSubscriptions.LegacySubscriptionFeatureConfigUpdateReason, _$sSS, _$sSa -> TwitterSubscriptions.Claim, _$sScTyyt _$ss5NeverOMn ?, _TtCs12_SwiftObject;

@interface TwitterSubscriptions.LegacySubscriptionFeatureConfig : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool isFeatureEnabled;
    Swift.Array -> TwitterSubscriptions.Claim claims;
    TwitterSubscriptions.SubscriptionsFeatureSwitches featureSwitches;
    Swift.String featureName;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? claimsObservation;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? featureSwitchesObservation;
    nominal type descriptor for XUtilities.AsyncBroadcaster TwitterSubscriptions.LegacySubscriptionFeatureConfigUpdateReason updateReasonChanges;
}

@end

#endif /* _TtC20TwitterSubscriptions31LegacySubscriptionFeatureConfig_h */
