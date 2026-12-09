//
#ifndef _TtC12XVideoEditor18PreviewMeasurement_h
#define _TtC12XVideoEditor18PreviewMeasurement_h
@import Foundation;

@class Swift.Bool, XVideoEditor.AudioEdgeTapCounts ?, XVideoEditor.PreviewMeasurement.LivePreview ?, _$sSDyS2iG, _$sSDySi XVideoEditor.PreviewMeasurement._Open, _$sSS, _$sSa -> XVideoEditor.PreviewMeasurement.Commit, _$sSa -> XVideoEditor.PreviewMeasurement.RenderedFrame, _$sSa -> XVideoEditor.PreviewOverlapRenders.Landing, _$sSaySdG, _$sSdSg, _$sSi, _TtCs12_SwiftObject, __C.CGSize ?;

@interface XVideoEditor.PreviewMeasurement : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String label;
    Swift.Array -> XVideoEditor.PreviewMeasurement.Commit commits;
    __C.CGSize ? renderSize;
    Swift.Int seeksSent;
    Swift.Int seeksCompleted;
    Swift.Int framesRendered;
    Swift.Int captionRastersMadeInFrames;
    Swift.Int framesRemapped;
    Swift.Int renderFailures;
    [Swift.Double] liveMixAssignmentMilliseconds;
    Swift.Double? lastLiveVolume;
    XVideoEditor.PreviewMeasurement.LivePreview ? framingPreview;
    XVideoEditor.PreviewMeasurement.LivePreview ? liveTextPreview;
    XVideoEditor.PreviewMeasurement.LivePreview ? liveCaptionsPreview;
    Swift.Array -> XVideoEditor.PreviewMeasurement.RenderedFrame renderedFrames;
    Swift.Bool recordsRenderedFrames;
    XVideoEditor.AudioEdgeTapCounts ? tapCounts;
    Swift.Array -> XVideoEditor.PreviewOverlapRenders.Landing overlapRenderLandings;
    Swift.Bool overlapRendersAreIdle;
    Swift.Dictionary empty-list Swift.Int XVideoEditor.PreviewMeasurement._Open _open;
    [Swift.Int : Swift.Int] _finished;
}

@end

#endif /* _TtC12XVideoEditor18PreviewMeasurement_h */
