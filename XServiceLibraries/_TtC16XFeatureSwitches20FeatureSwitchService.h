//
#ifndef _TtC16XFeatureSwitches20FeatureSwitchService_h
#define _TtC16XFeatureSwitches20FeatureSwitchService_h
@import Foundation;

@class XFeatureSwitches.FeatureSwitchManifest, XFeatureSwitches.RefreshCoordinator, XFeatureSwitchesAPI.FeatureSwitchConfiguration, XFeatureSwitchesAPI.FeatureSwitchImpressionLogging ?, XUtilities.UnfairQueue, _$sSDySS XFeatureSwitches.FeatureSwitchStore, _TtCs12_SwiftObject;

@interface XFeatureSwitches.FeatureSwitchService : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XFeatureSwitchesAPI.FeatureSwitchConfiguration configuration;
    XFeatureSwitches.FeatureSwitchManifest manifest;
    XFeatureSwitches.RefreshCoordinator refreshCoordinator;
    XUtilities.UnfairQueue lock;
    Swift.Dictionary empty-list Swift.String XFeatureSwitches.FeatureSwitchStore stores;
    XFeatureSwitchesAPI.FeatureSwitchImpressionLogging ? impressionLogger;
}

@end

#endif /* _TtC16XFeatureSwitches20FeatureSwitchService_h */
