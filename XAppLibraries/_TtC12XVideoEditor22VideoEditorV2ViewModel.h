//
#ifndef _TtC12XVideoEditor22VideoEditorV2ViewModel_h
#define _TtC12XVideoEditor22VideoEditorV2ViewModel_h
@import Foundation;

@class Swift.Bool, XVideoEditor.AddClipsFlow, XVideoEditor.CaptionTranscriptionOrchestrator.Environment XVideoEditor.VideoEditorV2Session _$s_ XVideoEditor.ClipSourceCache XVideoEditor.CaptionsLanguageChoice _$stScMYcc, XVideoEditor.EditorCanvasAnimationCoordinator ?, XVideoEditor.EditorFeedback, XVideoEditor.EditorInteractionContext ?, XVideoEditor.EditorInteractionState, XVideoEditor.EditorObstructions, XVideoEditor.EditorRowModels, XVideoEditor.EditorScribeGate, XVideoEditor.InitialSongLanding, XVideoEditor.PixelSize, XVideoEditor.PreviewRenderSizing, XVideoEditor.ProjectPlayerController.Environment, XVideoEditor.ProjectPlaying _$s_p XVideoEditor.ProjectPreviewView _$s_ XVideoEditor.ClipSourceCache XVideoEditor.PreviewMeasurement ? XVideoEditor.PreviewAppLifecycle _$stScMYccSg, XVideoEditor.TracksAreaModel.ProjectTransition, XVideoEditor.VideoEditorV2CaptionsGrokSession _$syScMYccSgSg, XVideoEditor.VideoEditorV2Launch, XVideoEditor.VideoEditorV2Session XVideoEditor.VideoEditorV2Source _$s_ XVideoEditor.VideoEditorV2Launch _$stYaKScMYcc, XVideoEditor.VideoEditorV2Source, XVideoEditor.VideoEditorV2ViewModel.CaptionsGrokCorrection, XVideoEditor.VideoEditorV2VoiceoverHost, XVideoEditor.VideoProject ?, XVideoEditor.ZoomTransitionHandoff, _$s10Foundation4UUIDVMn ?, _$s7Combine12AnyPublisherVMn _$sySo7UIImageCSg _$ss5NeverOMn ?, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorV2ViewModel.AddClipsRequest _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorV2ViewModel.CaptionsToolRequest _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorV2ViewModel.CoverToolRequest _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorV2ViewModel.MusicRequest _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorV2ViewModel.ScrollRequest _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorV2ViewModel.SliderTrayRequest _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorV2ViewModel.TextEditingRequest _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorV2ViewModel.TransitionTrayRequest _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn _$s10Foundation4UUIDVMn _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn XVideoEditor.VideoEditorV2ViewModel.Content _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn XVideoEditor.VideoEditorV2ViewModel.Opened ? _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySb _$ss5NeverOMn, _$sSayyycG, _$sScTyyt _$ss5NeverOMn ?, _$sSdSg, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _TtCs12_SwiftObject, __C.CGSize ?;

@interface XVideoEditor.VideoEditorV2ViewModel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2Source source;
    XVideoEditor.VideoEditorV2Launch launch;
    XVideoEditor.VideoEditorV2ViewModel.CaptionsGrokCorrection captionsGrokCorrection;
    XVideoEditor.VideoEditorV2CaptionsGrokSession _$syScMYccSgSg $__lazy_storage_$_captionsEditListGrok;
    nominal type descriptor for Combine.AnyPublisher  empty-list __C.UIImage? nominal type descriptor for Swift.Never ? $__lazy_storage_$_coverToolImage;
    XVideoEditor.EditorInteractionState interaction;
    Swift.Bool didLogQualitySelectorImpression;
    nominal type descriptor for Combine.CurrentValueSubject XVideoEditor.VideoEditorV2ViewModel.Content nominal type descriptor for Swift.Never _content;
    nominal type descriptor for Combine.CurrentValueSubject XVideoEditor.VideoEditorV2ViewModel.Opened ? nominal type descriptor for Swift.Never _opened;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Bool nominal type descriptor for Swift.Never _isEnded;
    XVideoEditor.EditorObstructions _obstructions;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never _canvasChanges;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorV2ViewModel.ScrollRequest nominal type descriptor for Swift.Never _scrollRequests;
    nominal type descriptor for Combine.PassthroughSubject nominal type descriptor for Foundation.UUID nominal type descriptor for Swift.Never _replacementRequests;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorV2ViewModel.TextEditingRequest nominal type descriptor for Swift.Never _textEditingRequests;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorV2ViewModel.CaptionsToolRequest nominal type descriptor for Swift.Never _captionsToolRequests;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never _settingsRequests;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorV2ViewModel.SliderTrayRequest nominal type descriptor for Swift.Never _sliderTrayRequests;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorV2ViewModel.TransitionTrayRequest nominal type descriptor for Swift.Never _transitionTrayRequests;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorV2ViewModel.CoverToolRequest nominal type descriptor for Swift.Never _coverToolRequests;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorV2ViewModel.MusicRequest nominal type descriptor for Swift.Never _musicRequests;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorV2ViewModel.AddClipsRequest nominal type descriptor for Swift.Never _addClipsRequests;
    XVideoEditor.VideoEditorV2VoiceoverHost voiceover;
    XVideoEditor.EditorRowModels _rows;
    XVideoEditor.PreviewRenderSizing _sizing;
    XVideoEditor.ProjectPlayerController.Environment _playerEnvironment;
    XVideoEditor.ProjectPlaying _$s_p XVideoEditor.ProjectPreviewView  first-element-marker  XVideoEditor.ClipSourceCache XVideoEditor.PreviewMeasurement ? XVideoEditor.PreviewAppLifecycle _$stScMYccSg _makePlayer;
    XVideoEditor.CaptionTranscriptionOrchestrator.Environment XVideoEditor.VideoEditorV2Session  first-element-marker  XVideoEditor.ClipSourceCache XVideoEditor.CaptionsLanguageChoice _$stScMYcc _makeCaptionsEnvironment;
    XVideoEditor.VideoEditorV2Session XVideoEditor.VideoEditorV2Source  first-element-marker  XVideoEditor.VideoEditorV2Launch _$stYaKScMYcc _openSession;
    XVideoEditor.EditorFeedback _haptics;
    XVideoEditor.AddClipsFlow _addClips;
    XVideoEditor.InitialSongLanding _initialSongLanding;
    XVideoEditor.PixelSize _sourceCanvas;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _opening;
    XVideoEditor.EditorInteractionContext ? _context;
    Swift.Bool _isTransitionTrayWaiting;
    Swift.Int _projectRevision;
    XVideoEditor.TracksAreaModel.ProjectTransition _projectTransition;
    Swift.Bool _hasShownFrame;
    Swift.Bool _isHandlingEvent;
    Swift.Bool _captionsVisitChanged;
    Swift.Double? _openUptime;
    XVideoEditor.EditorScribeGate _scribeGate;
    [() -> ()] _deferred;
    Swift.Bool _isRunningDeferred;
    XVideoEditor.ZoomTransitionHandoff _zoomHandoff;
    Swift.Bool _holdsNextTap;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never _heldNextTaps;
    XVideoEditor.VideoProject ? _projectOnPlayer;
    __C.CGSize ? _renderSizeOnPlayer;
    nominal type descriptor for Foundation.UUID ? _prewarmedLayoutClipID;
    XVideoEditor.EditorCanvasAnimationCoordinator ? $__lazy_storage_$__canvasAnimation;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _benchmark;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
}

@end

#endif /* _TtC12XVideoEditor22VideoEditorV2ViewModel_h */
