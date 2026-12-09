//
#ifndef _TtC12XVideoEditor13PreviewPlayer_h
#define _TtC12XVideoEditor13PreviewPlayer_h
@import Foundation;

@class Swift.Bool, XVideoEditor.PreviewFrameProcessor, XVideoEditor.PreviewPlayer.Phase, XVideoEditor.ProjectTime, XVideoEditor._OutputObserver, XVideoEditor._PlaybackObserver, _$s8Dispatch0A8WorkItemCMn ?, _$sSi, _$sSiSg, _$sSo31TAVAssetPlayerTechnologyBuilderC, _$sSo9TAVPlayerC, _TtCs12_SwiftObject, __C.CMTime;

@interface XVideoEditor.PreviewPlayer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Int generation;
    XVideoEditor.ProjectTime target;
    __C.TAVPlayer player;
    XVideoEditor.PreviewFrameProcessor processor;
    XVideoEditor.PreviewPlayer.Phase phase;
    Swift.Bool isRendererWarm;
    Swift.Bool hasFailed;
    Swift.Bool hasReportedRenderFailure;
    Swift.Int? pendingRedrawGeneration;
    __C.CMTime halfFrame;
    XVideoEditor._PlaybackObserver _playbackObserver;
    XVideoEditor._OutputObserver _outputObserver;
    __C.TAVAssetPlayerTechnologyBuilder _techBuilder;
    nominal type descriptor for Dispatch.DispatchWorkItem ? _scheduled;
}

@end

#endif /* _TtC12XVideoEditor13PreviewPlayer_h */
