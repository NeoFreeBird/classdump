//
#ifndef _TtC12XVideoEditor23ProjectPlayerController_h
#define _TtC12XVideoEditor23ProjectPlayerController_h
@import Foundation;

@class Swift.Bool, TAVSharedAudioSession.SharedAudioSession.ConfigurationToken ?, XVideoEditor.ClipSourceCache, XVideoEditor.PixelBufferPool, XVideoEditor.PreviewAppLifecycle, XVideoEditor.PreviewCanvasAnimation ?, XVideoEditor.PreviewDisplayedTime, XVideoEditor.PreviewLayoutAnimation ?, XVideoEditor.PreviewLiveCaptions ?, XVideoEditor.PreviewLiveText ?, XVideoEditor.PreviewMeasurement ?, XVideoEditor.PreviewMuteReasons, XVideoEditor.PreviewOverlapLanding, XVideoEditor.PreviewOverlapRenders ?, XVideoEditor.PreviewPauseReasons, XVideoEditor.PreviewStepTurns ?, XVideoEditor.PreviewSwap, XVideoEditor.PreviewTextBackfill ?, XVideoEditor.ProjectPlayerController.CaptionsRedraw ?, XVideoEditor.ProjectPlayerController.Environment, XVideoEditor.ProjectPlayerController.FramingPreview ?, XVideoEditor.ProjectPlayerController.VolumePreview ?, XVideoEditor.ProjectPlayerController._Update ?, XVideoEditor.ProjectPreviewView, XVideoEditor.ProjectTime ?, XVideoEditor.ProjectTimeRange ?, XVideoEditor.SeekChaser, XVideoEditor.VideoEditorV2Launch.Switches, _$s7Combine18PassthroughSubjectCMn XVideoEditor.ProjectPlayerController.DisplayedFrame _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.ProjectPlayerController.Event _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn XVideoEditor.PreviewOverlapStatus _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySb _$ss5NeverOMn, _$sSDySi XVideoEditor.PreviewPlayer, _$sSa -> XVideoEditor.OverlapJoin, _$sSbSg, _$sScTyyt _$ss5NeverOMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sypSg, _TtCs12_SwiftObject, __C.CMTime ?;

@interface XVideoEditor.ProjectPlayerController : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.ProjectPreviewView _view;
    XVideoEditor.ClipSourceCache _cache;
    XVideoEditor.VideoEditorV2Launch.Switches _switches;
    XVideoEditor.PreviewMeasurement ? _measurement;
    XVideoEditor.ProjectPlayerController.Environment _environment;
    XVideoEditor.PreviewAppLifecycle _lifecycle;
    Swift.Bool _ownsLifecycle;
    XVideoEditor.PreviewDisplayedTime _displayedTime;
    XVideoEditor.PixelBufferPool _outputPool;
    Swift.Int _generation;
    XVideoEditor.PreviewSwap _swap;
    Swift.Dictionary empty-list Swift.Int XVideoEditor.PreviewPlayer _players;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _preparation;
    XVideoEditor.ProjectPlayerController._Update ? _pendingUpdate;
    XVideoEditor.ProjectPlayerController._Update ? _current;
    XVideoEditor.PreviewPauseReasons _pauseReasons;
    XVideoEditor.SeekChaser _chaser;
    XVideoEditor.ProjectTimeRange ? _loopRange;
    XVideoEditor.ProjectTime ? _latestSeek;
    Swift.Bool _needsResetRebuild;
    Swift.Bool _needsNewTracks;
    Swift.Bool _hasRetriedFailure;
    Swift.Array -> XVideoEditor.OverlapJoin _latestJoins;
    XVideoEditor.PreviewOverlapLanding _overlapLanding;
    Swift.Bool _hasReportedEnd;
    Swift.Bool _resumesAfterInterruption;
    Swift.Bool _isEnded;
    TAVSharedAudioSession.SharedAudioSession.ConfigurationToken ? _audioSessionToken;
    Swift.Bool _isRecordingSession;
    XVideoEditor.PreviewMuteReasons _muteReasons;
    Swift.Bool? _isMutedBeforeReasons;
    __C.CMTime ? _drawnItemTime;
    Any? _idleTimerToken;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
    XVideoEditor.ProjectPlayerController.VolumePreview ? $__lazy_storage_$__volumePreview;
    XVideoEditor.ProjectPlayerController.FramingPreview ? $__lazy_storage_$_framingPreview;
    XVideoEditor.PreviewLiveText ? $__lazy_storage_$_liveText;
    XVideoEditor.PreviewLiveCaptions ? $__lazy_storage_$_liveCaptions;
    XVideoEditor.PreviewLayoutAnimation ? $__lazy_storage_$_layoutAnimation;
    XVideoEditor.PreviewCanvasAnimation ? $__lazy_storage_$_canvasAnimationDriver;
    XVideoEditor.PreviewStepTurns ? $__lazy_storage_$__stepTurns;
    XVideoEditor.ProjectPlayerController.CaptionsRedraw ? $__lazy_storage_$__captionsRedraw;
    XVideoEditor.PreviewTextBackfill ? $__lazy_storage_$__textBackfill;
    XVideoEditor.PreviewOverlapRenders ? $__lazy_storage_$__overlapRenders;
    nominal type descriptor for Combine.CurrentValueSubject XVideoEditor.PreviewOverlapStatus nominal type descriptor for Swift.Never _overlapStatus;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Bool nominal type descriptor for Swift.Never _isPlaying;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.ProjectPlayerController.Event nominal type descriptor for Swift.Never _events;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.ProjectPlayerController.DisplayedFrame nominal type descriptor for Swift.Never _displayedFrames;
}

@end

#endif /* _TtC12XVideoEditor23ProjectPlayerController_h */
