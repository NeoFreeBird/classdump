//
#ifndef _TtC16XFeatureSwitches17ImpressionTracker_h
#define _TtC16XFeatureSwitches17ImpressionTracker_h
@import Foundation;

@class XFeatureSwitchesAPI.FeatureSwitchImpressionLogging ?, XUtilities.UnfairQueue, _$sSS, _$sSa -> XFeatureSwitches.FeatureSwitchImpression, _$sSh -> XFeatureSwitches.FeatureSwitchImpression, _TtCs12_SwiftObject;

@interface XFeatureSwitches.ImpressionTracker : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String accountID;
    XUtilities.UnfairQueue lock;
    Swift.Set -> XFeatureSwitches.FeatureSwitchImpression loggedImpressions;
    Swift.Array -> XFeatureSwitches.FeatureSwitchImpression bufferedImpressions;
    XFeatureSwitchesAPI.FeatureSwitchImpressionLogging ? logger;
}

@end

#endif /* _TtC16XFeatureSwitches17ImpressionTracker_h */
