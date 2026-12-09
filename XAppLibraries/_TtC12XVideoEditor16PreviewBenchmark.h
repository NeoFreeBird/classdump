//
#ifndef _TtC12XVideoEditor16PreviewBenchmark_h
#define _TtC12XVideoEditor16PreviewBenchmark_h
@import Foundation;

@class XVideoEditor.ClipSourceCache, XVideoEditor.PreviewBenchmark.Calibration.Reading _$syScMYcc, XVideoEditor.PreviewBenchmark.CaptionsTool ?, XVideoEditor.PreviewBenchmark.Heartbeat, XVideoEditor.PreviewBenchmark.Pacing, XVideoEditor.PreviewBenchmark.ParkedPosition ?, XVideoEditor.PreviewBenchmark.Scrubber, XVideoEditor.PreviewMeasurement, XVideoEditor.ProjectPlaying, XVideoEditor.VideoEditorV2Session, _$sShySSGSg, _$sSi, _TtCs12_SwiftObject;

@interface XVideoEditor.PreviewBenchmark : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2Session session;
    XVideoEditor.ProjectPlaying player;
    XVideoEditor.PreviewMeasurement measurement;
    XVideoEditor.ClipSourceCache _cache;
    XVideoEditor.PreviewBenchmark.Pacing pacing;
    XVideoEditor.PreviewBenchmark.CaptionsTool ? captionsTool;
    XVideoEditor.PreviewBenchmark.Heartbeat heartbeat;
    XVideoEditor.PreviewBenchmark.Calibration.Reading _$syScMYcc calibrate;
    XVideoEditor.PreviewBenchmark.Scrubber _scrubber;
    Swift.Set<Swift.String>? _only;
    XVideoEditor.PreviewBenchmark.ParkedPosition ? parkedPosition;
    Swift.Int setupTimeouts;
}

@end

#endif /* _TtC12XVideoEditor16PreviewBenchmark_h */
