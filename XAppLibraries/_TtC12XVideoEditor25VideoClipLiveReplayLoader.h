//
#ifndef _TtC12XVideoEditor25VideoClipLiveReplayLoader_h
#define _TtC12XVideoEditor25VideoClipLiveReplayLoader_h
@import Foundation;

@class Swift.Bool, XVideoEditor.VideoClipLiveReplayLoader.State, XVideoEditor.VideoClipLiveReplayLoader.State _$scSg ->, XVideoEditor.VideoClipLiveReplayLog, XVideoEditor.VideoClipTrimmerViewController.LiveReplaySource, _$sSa -> XVideoEditor.VideoClipStreamFrameGenerator, _$sScTyyt _$ss5NeverOMn ?, _$sSd, _$sSi, _TtCs12_SwiftObject;

@interface XVideoEditor.VideoClipLiveReplayLoader : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoClipLiveReplayLoader.State state;
    XVideoEditor.VideoClipLiveReplayLoader.State _$scSg -> onStateChange;
    XVideoEditor.VideoClipTrimmerViewController.LiveReplaySource source;
    XVideoEditor.VideoClipLiveReplayLog log;
    Swift.Double startUptime;
    Swift.Bool makesFramesSideBySide;
    Swift.Int frameSourceCount;
    Swift.Array -> XVideoEditor.VideoClipStreamFrameGenerator frameGenerators;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? streamTask;
    Swift.Bool hasLoggedMissingFrames;
    Swift.Bool hasLoggedPlaybackError;
}

@end

#endif /* _TtC12XVideoEditor25VideoClipLiveReplayLoader_h */
