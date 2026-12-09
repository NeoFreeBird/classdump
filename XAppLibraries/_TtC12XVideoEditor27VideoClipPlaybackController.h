//
#ifndef _TtC12XVideoEditor27VideoClipPlaybackController_h
#define _TtC12XVideoEditor27VideoClipPlaybackController_h
@import Foundation;

@class Swift.Bool, XVideoEditor.VideoClipping.ClipDropReason ?, XVideoEditor.VideoClipping.ClipLink ?, XVideoEditor.VideoClipping.ClipLink link_Sd8durationtSg, XVideoEditor.VideoClipping.ClipRange ?, XVideoEditor.VideoClipping.RunningClipRefusal ?, _$sSbSg, _$sSo24TPSFeatureSwitchesAccess_pSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface XVideoEditor.VideoClipPlaybackController : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoClipping.ClipRange ? clipRange;
    XVideoEditor.VideoClipping.ClipDropReason ? clipDropReason;
    XVideoEditor.VideoClipping.ClipLink ? link;
    nominal type descriptor for Swift.Int64 ? sourceStatusID;
    Swift.Bool hasAppliedInitialSeek;
    Swift.Bool isOutputAttached;
    XVideoEditor.VideoClipping.ClipLink link_Sd8durationtSg loadedLiveReplay;
    XVideoEditor.VideoClipping.RunningClipRefusal ? runningClipRefusal;
    Swift.Bool isBroadcastRunning;
    Swift.Bool? isLiveClippingEnabled;
    __C.TPSFeatureSwitchesAccess? featureSwitches;
}

@end

#endif /* _TtC12XVideoEditor27VideoClipPlaybackController_h */
