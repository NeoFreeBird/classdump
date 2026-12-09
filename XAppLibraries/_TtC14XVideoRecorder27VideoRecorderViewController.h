//
#ifndef _TtC14XVideoRecorder27VideoRecorderViewController_h
#define _TtC14XVideoRecorder27VideoRecorderViewController_h
@import Foundation;

@class Swift.Bool, UIViewController, XVideoRecorder.CameraAccess ?, XVideoRecorder.CameraAuthorizationBackdrop, XVideoRecorder.CameraAuthorizationPresenting, XVideoRecorder.CameraRecorderSurface, XVideoRecorder.CapturedAssetCreating, XVideoRecorder.MediaLibraryButton ?, XVideoRecorder.MediaLibraryPicking ?, XVideoRecorder.ModeSelectorContainerView ?, XVideoRecorder.MultiClipVideoRecorder ?, XVideoRecorder.PhotoEditorPresenting, XVideoRecorder.RecorderLoadingSpinner ?, XVideoRecorder.RecorderLoadingSpinnerProviding, XVideoRecorder.RecorderLogging, XVideoRecorder.RecorderScribeLogging, XVideoRecorder.VideoEditorBuilding, XVideoRecorder.VideoRecorderConfiguration, XVideoRecorder.VideoRecorderViewController.BarItems ?, XVideoRecorder.VideoRecorderViewController.BottomControlsPlacement ?, XVideoRecorder.VideoRecorderViewController.CameraSessionState, XVideoRecorder.VideoRecorderViewController.EntryAction ?, XVideoRecorder.VideoRecorderViewController.ShownVideoEditor, XVideoRecorder.VideoRecorderViewController.ViewportLayout ?, _$s10TFNUISwift14BlurIconButtonCMn ?, _$s10TFNUISwift17ActionButtonStackCMn XVideoRecorder.VideoRecorderViewController.CameraActionID, _$s10TFNUISwift20VideoRecordingButtonCMn ?, _$s10TFNUISwift31VideoRecordingProgressTimeCurveVMn, _$s13XDesignSystem14HingeAvoidanceO9PaneEdgesVMn ?, _$sSS, _$sSa -> _$s10TFNUISwift17ActionButtonStackC4ItemVMn XVideoRecorder.VideoRecorderViewController.CameraActionID _$s_G ->, _$sSaySo18NSLayoutConstraintCG, _$sSd, _$sSi, _$sSo13UILayoutGuideC, _$sSo15CMMotionManagerC, _$sSo18NSLayoutConstraintCSg, _$sSo25UIImpactFeedbackGeneratorC, _$sSo6UIViewC, _$sSo6UIViewCSg, _$sSo7UILabelC, _$sSo8UIButtonCSg, _$sySo8TTMAssetCcSg, _$sypSg, _$syycSg, __C.UIDeviceOrientation;

@interface XVideoRecorder.VideoRecorderViewController : UIViewController { // (Swift)
    /* instance variables */
    XVideoRecorder.CameraRecorderSurface surface;
    XVideoRecorder.VideoRecorderConfiguration configuration;
    XVideoRecorder.CapturedAssetCreating capturedAssetCreator;
    XVideoRecorder.RecorderScribeLogging scribeLogger;
    XVideoRecorder.VideoEditorBuilding videoEditorBuilder;
    XVideoRecorder.PhotoEditorPresenting photoEditorPresenter;
    XVideoRecorder.RecorderLogging recorderLogger;
    Swift.String moviesDirectoryPath;
    XVideoRecorder.RecorderLoadingSpinnerProviding loadingSpinnerProvider;
    ((__C.TTMAsset) -> ())? onDidCapture;
    (() -> ())? onDidCancel;
    Swift.Bool dismissesHostModalOnPhotoCapture;
    XVideoRecorder.VideoRecorderViewController.EntryAction ? entryAction;
    XVideoRecorder.MediaLibraryPicking ? mediaLibraryPicker;
    Swift.Bool isFinishingCapture;
    Swift.Bool wasRecordingAtPressStart;
    __C.UIDeviceOrientation currentDeviceOrientation;
    [__C.NSLayoutConstraint] timestampPositioningConstraints;
    __C.CMMotionManager motionManager;
    Swift.Double displayedRecordingDuration;
    Swift.Int lastDisplayedIntegerSecond;
    XVideoRecorder.MultiClipVideoRecorder ? multiClipRecorder;
    XVideoRecorder.RecorderLoadingSpinner ? recordingButtonSpinner;
    Swift.Bool isCapturingPhoto;
    Swift.Bool didRequestMediaLibraryThumbnail;
    XVideoRecorder.VideoRecorderViewController.ShownVideoEditor shownVideoEditor;
    XVideoRecorder.CameraAuthorizationPresenting authorizationController;
    Swift.Bool didStartDeferredPresentationWork;
    Swift.Bool didStartSurfaceSetup;
    XVideoRecorder.CameraAccess ? access;
    Swift.Bool isShowingAccessPrompt;
    XVideoRecorder.VideoRecorderViewController.CameraSessionState cameraSessionState;
    Swift.Bool isCameraStartInterrupted;
    XVideoRecorder.CameraAuthorizationBackdrop backdrop;
    __C.UILayoutGuide controlsGuide;
    XVideoRecorder.VideoRecorderViewController.ViewportLayout ? viewportLayout;
    [__C.NSLayoutConstraint] fitsWidthConstraints;
    [__C.NSLayoutConstraint] coversWindowConstraints;
    __C.NSLayoutConstraint? controlsLeftOfFold;
    __C.NSLayoutConstraint? controlsRightOfFold;
    nominal type descriptor for XDesignSystem.HingeAvoidance.PaneEdges ? foldAcross;
    Swift.Bool isCameraReady;
    Any? idleTimerToken;
    __C.UILabel recordingTimestampLabel;
    __C.UIView? $__lazy_storage_$_recordingTimestampView;
    nominal type descriptor for TFNUISwift.VideoRecordingProgressTimeCurve progressTimeCurve;
    nominal type descriptor for TFNUISwift.VideoRecordingButton ? $__lazy_storage_$_recordingButton;
    __C.UIView shutterFlashView;
    nominal type descriptor for TFNUISwift.BlurIconButton ? $__lazy_storage_$_closeButton;
    __C.UIButton? $__lazy_storage_$_backClipButton;
    __C.UILayoutGuide backClipSpacingGuide;
    XVideoRecorder.MediaLibraryButton ? $__lazy_storage_$_mediaLibraryButton;
    XVideoRecorder.ModeSelectorContainerView ? modeSelectorContainerView;
    XVideoRecorder.VideoRecorderViewController.BottomControlsPlacement ? bottomControlsPlacement;
    [__C.NSLayoutConstraint] insideViewportConstraints;
    [__C.NSLayoutConstraint] belowViewportConstraints;
    __C.UIButton? $__lazy_storage_$_doneButton;
    nominal type descriptor for TFNUISwift.ActionButtonStack XVideoRecorder.VideoRecorderViewController.CameraActionID actionButtonStack;
    Swift.Array -> nominal type descriptor for TFNUISwift.ActionButtonStack.Item XVideoRecorder.VideoRecorderViewController.CameraActionID _$s_G -> actionItems;
    XVideoRecorder.VideoRecorderViewController.BarItems ? barItems;
    Swift.Bool usesBarItems;
    Swift.Bool isCloseControlHidden;
    Swift.Bool areSideControlsHidden;
    Swift.Bool areCameraControlsDimmed;
    Swift.Bool isEntryActionHidden;
    Swift.Bool isTorchOn;
    __C.UIImpactFeedbackGenerator recordingHapticGenerator;
    __C.UIImpactFeedbackGenerator actionHapticGenerator;
}

@property (nonatomic, readonly) unsigned long long supportedInterfaceOrientations;
@property (nonatomic, readonly) unsigned long long tfn_supportedInterfaceOrientations;
@property (nonatomic, readonly) long long preferredStatusBarStyle;
@property (nonatomic, readonly) _Bool tfn_prefersNavigationBarHidden;

/* instance methods */
- (void)swapCameraTapped;
- (void)flashTapped;
- (void)closeButtonTapped;
- (void)backClipButtonTapped;
- (void)doneButtonTapped;
- (void)mediaLibraryButtonTapped;
- (void)primaryEntryButtonTapped;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)handleAppWillResignActive;
- (void)handleAppDidEnterBackground;
- (void)handleAppWillEnterForeground;
- (void)handleAppDidBecomeActive;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillLayoutSubviews;
- (void)viewDidLayoutSubviews;
- (void)handleAudioRouteChange:(id)change;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14XVideoRecorder27VideoRecorderViewController_h */
