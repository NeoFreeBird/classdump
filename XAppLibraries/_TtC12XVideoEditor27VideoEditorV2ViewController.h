//
#ifndef _TtC12XVideoEditor27VideoEditorV2ViewController_h
#define _TtC12XVideoEditor27VideoEditorV2ViewController_h
@import Foundation;

@class Swift.Bool, TFNViewController, XVideoEditor.CanvasAnimationStep ?, XVideoEditor.ControlsRowView ?, XVideoEditor.EditorMetrics.QuickEditSlide ?, XVideoEditor.EditorOutsideTap ?, XVideoEditor.EditorStrings, XVideoEditor.EditorToolChrome ?, XVideoEditor.FullScreenBarView ?, XVideoEditor.MusicCoverColorStore ??, XVideoEditor.MusicCoverLoader ??, XVideoEditor.PreviewCaptionsGestureHost ?, XVideoEditor.PreviewTextGestureHost ?, XVideoEditor.ProjectPreviewView, XVideoEditor.TextColorToolsPresenter.Views, XVideoEditor.ToolRowView ?, XVideoEditor.TracksAreaView ?, XVideoEditor.VideoEditorV2CaptionsHost ?, XVideoEditor.VideoEditorV2CaptionsHost.Environment, XVideoEditor.VideoEditorV2CaptionsStatusPresenter ?, XVideoEditor.VideoEditorV2CaptionsStatusPresenter.Environment, XVideoEditor.VideoEditorV2CoverHost ?, XVideoEditor.VideoEditorV2CropHost ?, XVideoEditor.VideoEditorV2QuickEditHost ?, XVideoEditor.VideoEditorV2TextHost ?, XVideoEditor.VideoEditorV2TooltipPresenter ?, XVideoEditor.VideoEditorV2ViewController._CanvasStepPlacement ?, XVideoEditor.VideoEditorV2ViewController._LoadFailureAlert, XVideoEditor.VideoEditorV2ViewController._RowModels, XVideoEditor.VideoEditorV2ViewModel, XVideoEditor.VideoProjectAsset ?, XVideoEditor.VoiceoverRecordBarView ?, XVideoEditor.ZoomTransitionViewFade, _$s12CoreGraphics7CGFloatVMn, _$sSbSo16UIViewControllerC_ XVideoEditor.VideoEditorCloseConfirmation _$syyYbScMYccyyScMYccyyctScMYcc, _$sSbSo16UIViewControllerC_ XVideoEditor.VideoEditorV2Launch.Host _$syyctScMYcc, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo15UIBarButtonItemCSg, _$sSo15UIBarButtonItemCyp_ _$s10ObjectiveC8SelectorVMn _$stScMYcc, _$sSo26XVEVideoEditorHostDelegate_pSgXw, _$sSo6UIViewCSg, _$sySSc, _$sySo16UIViewControllerC_yyctScMYcc, __C.CGRect;

@interface XVideoEditor.VideoEditorV2ViewController : TFNViewController { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2ViewModel viewModel;
    XVideoEditor.ProjectPreviewView previewView;
    XVideoEditor.TracksAreaView ? tracksArea;
    XVideoEditor.ControlsRowView ? controlsRow;
    XVideoEditor.ToolRowView ? toolRow;
    __C.CGRect restingPreviewFrame;
    __C.CGRect previewCanvasRect;
    __C.CGRect restingControlsRowFrame;
    XVideoEditor.EditorMetrics.QuickEditSlide ? quickEditSlide;
    nominal type descriptor for CoreGraphics.CGFloat quickEditRise;
    nominal type descriptor for CoreGraphics.CGFloat _quickEditCanvasCornerRadius;
    __C.CGRect _quickEditCanvas;
    XVideoEditor.CanvasAnimationStep ? _canvasStep;
    XVideoEditor.VideoEditorV2ViewController._CanvasStepPlacement ? _canvasStepPlacement;
    XVideoEditor.VideoEditorV2TextHost ? $__lazy_storage_$_textHost;
    XVideoEditor.VideoEditorV2CaptionsHost ? $__lazy_storage_$_captionsHost;
    XVideoEditor.VideoEditorV2CoverHost ? $__lazy_storage_$_coverHost;
    XVideoEditor.VideoEditorV2CropHost ? $__lazy_storage_$_cropHost;
    XVideoEditor.VideoEditorV2TooltipPresenter ? $__lazy_storage_$_tooltips;
    XVideoEditor.PreviewTextGestureHost ? $__lazy_storage_$_previewTextGestureHost;
    XVideoEditor.PreviewCaptionsGestureHost ? $__lazy_storage_$_previewCaptionsGestureHost;
    XVideoEditor.EditorOutsideTap ? $__lazy_storage_$__outsideTap;
    XVideoEditor.FullScreenBarView ? $__lazy_storage_$_fullScreenBar;
    XVideoEditor.VideoEditorV2QuickEditHost ? $__lazy_storage_$_quickEditHost;
    XVideoEditor.VoiceoverRecordBarView ? $__lazy_storage_$_voiceoverBar;
    XVideoEditor.MusicCoverLoader ?? $__lazy_storage_$_musicCovers;
    XVideoEditor.MusicCoverColorStore ?? $__lazy_storage_$_musicCoverColors;
    XVideoEditor.TextColorToolsPresenter.Views colorToolViews;
    XVideoEditor.VideoEditorV2CaptionsStatusPresenter.Environment captionsStatusEnvironment;
    XVideoEditor.VideoEditorV2CaptionsHost.Environment captionsToolEnvironment;
    XVideoEditor.VideoEditorV2CaptionsStatusPresenter ? $__lazy_storage_$_captionsStatus;
    XVideoEditor.EditorToolChrome ? toolChrome;
    Swift.Bool showsToolChrome;
    XVideoEditor.VideoEditorV2ViewController._RowModels _rowModels;
    weak __C.XVEVideoEditorHostDelegate? _hostDelegate;
    XVideoEditor.EditorStrings _strings;
    __C.UIBarButtonItemAny first-element-marker  nominal type descriptor for ObjectiveC.Selector _$stScMYcc _makeCloseItem;
    __C.UIBarButtonItemAny first-element-marker  nominal type descriptor for ObjectiveC.Selector _$stScMYcc _makeDoneItem;
    Swift.Bool__C.UIViewController first-element-marker  XVideoEditor.VideoEditorCloseConfirmation _$syyYbScMYccyyScMYccyyctScMYcc _presentDiscardChangesPrompt;
    Swift.Bool__C.UIViewController first-element-marker  XVideoEditor.VideoEditorV2Launch.Host _$syyctScMYcc _presentLoadFailureAlert;
    @Swift.MainActor (__C.UIViewController, () -> ()) -> () _dismissPresented;
    (Swift.String) -> () reportMisuse;
    XVideoEditor.VideoEditorV2ViewController._LoadFailureAlert _loadFailureAlert;
    Swift.Int _lastDiscardChangesPrompt;
    Swift.Bool _hasAppeared;
    XVideoEditor.VideoProjectAsset ? _assetToPrepareForExport;
    __C.UIBarButtonItem? _closeItem;
    __C.UIBarButtonItem? _nextItem;
    __C.UIBarButtonItem? _toolDoneItem;
    __C.UIBarButtonItem? _toolNextItem;
    __C.UIBarButtonItem? _toolCancelItem;
    XVideoEditor.ZoomTransitionViewFade zoomTransitionViewFade;
    __C.UIView? zoomTransitionFlightView;
    Swift.Bool isChromeHiddenForZoomTransition;
    Swift.Bool isBackgroundHiddenForZoomTransition;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
}

@property (nonatomic, readonly) long long preferredStatusBarStyle;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)didMoveToParentViewController:(id)controller;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (void)viewDidLayoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (_Bool)accessibilityPerformEscape;
- (_Bool)accessibilityPerformMagicTap;
- (void)_didTapToolDone;
- (void)_didTapToolCancel;
- (void)_didTapNext;
- (void)_didTapClose;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XVideoEditor27VideoEditorV2ViewController_h */
