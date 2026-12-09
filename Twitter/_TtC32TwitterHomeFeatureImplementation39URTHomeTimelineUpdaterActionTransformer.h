//
#ifndef _TtC32TwitterHomeFeatureImplementation39URTHomeTimelineUpdaterActionTransformer_h
#define _TtC32TwitterHomeFeatureImplementation39URTHomeTimelineUpdaterActionTransformer_h
@import Foundation;

@class Swift.Bool, _$s10TFSURTCore21URTTimelineIdentifierOMn, _$s11TwitterHome15TimelineVariantOMn, _$sSS, _$sSSSg, _$sSo18T1TimelineFeaturesC, _$sSo22TTACoreAnatomyFeaturesC, _TtCs12_SwiftObject, __C.TFSTwitterStreamLoadSource ?;

@interface TwitterHomeFeatureImplementation.URTHomeTimelineUpdaterActionTransformer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String accountID;
    __C.T1TimelineFeatures timelineFeatures;
    __C.TTACoreAnatomyFeatures anatomyFeatures;
    Swift.Bool includeCanPay;
    __C.TFSTwitterStreamLoadSource ? launchLoadsAskAs;
    Swift.String? everyLoadAsksAs;
    nominal type descriptor for TFSURTCore.URTTimelineIdentifier urtTimelineIdentifier;
    nominal type descriptor for TwitterHome.TimelineVariant homeVariant;
    Swift.Bool isUndoEnabled;
}

@end

#endif /* _TtC32TwitterHomeFeatureImplementation39URTHomeTimelineUpdaterActionTransformer_h */
