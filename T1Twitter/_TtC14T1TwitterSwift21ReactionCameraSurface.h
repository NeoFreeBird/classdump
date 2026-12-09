//
#ifndef _TtC14T1TwitterSwift21ReactionCameraSurface_h
#define _TtC14T1TwitterSwift21ReactionCameraSurface_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.BlurPlayPauseButton ?, T1TwitterSwift.ReactionCameraSurface.SourceVideoPlaybackState, T1TwitterSwift.TweetBackgroundConsumptionViewController, UIViewController, _$s10TFNUISwift14BlurToastLabelCMn, _$s10TFNUISwift14BlurToastLabelCMn ?, _$s10TFNUISwift16CarouselSelectorCMn, _$s10TFNUISwift17ActionButtonStackCMn T1TwitterSwift.ReactionCameraSurface.ReactionActionID, _$s14XVideoRecorder05VideoB11CaptureModeOMn, _$s14XVideoRecorder05VideoB11CaptureModeOMn _$scSg ->, _$s14XVideoRecorder24CameraCaptureControllingMp, _$sSa -> __C.TweetReactionRenderMode, _$sSo18NSLayoutConstraintCSg, _$sSo25UIImpactFeedbackGeneratorC, _$sySdcSg;

@interface T1TwitterSwift.ReactionCameraSurface : UIViewController { // (Swift)
    /* instance variables */
    protocol descriptor for XVideoRecorder.CameraCaptureControlling camera;
    ((Swift.Double) -> ())? onRecordingDurationTick;
    nominal type descriptor for XVideoRecorder.VideoRecorderCaptureMode _$scSg -> onCaptureModeChanged;
    nominal type descriptor for XVideoRecorder.VideoRecorderCaptureMode captureMode;
    T1TwitterSwift.TweetBackgroundConsumptionViewController backgroundViewController;
    Swift.Array -> __C.TweetReactionRenderMode renderModes;
    Swift.Bool isLandscapeDisabled;
    __C.UIImpactFeedbackGenerator actionHapticGenerator;
    nominal type descriptor for TFNUISwift.BlurToastLabel ? $__lazy_storage_$_renderModeToast;
    nominal type descriptor for TFNUISwift.BlurToastLabel modeNameToast;
    __C.NSLayoutConstraint? modeNameToastBelowViewport;
    __C.NSLayoutConstraint? modeNameToastAboveSelector;
    nominal type descriptor for TFNUISwift.CarouselSelector renderModeSelector;
    nominal type descriptor for TFNUISwift.ActionButtonStack T1TwitterSwift.ReactionCameraSurface.ReactionActionID sideActionStack;
    T1TwitterSwift.BlurPlayPauseButton ? $__lazy_storage_$_playPauseButton;
    T1TwitterSwift.ReactionCameraSurface.SourceVideoPlaybackState sourceVideoPlaybackState;
}

@property (nonatomic, readonly) unsigned long long supportedInterfaceOrientations;
@property (nonatomic, readonly) unsigned long long tfn_supportedInterfaceOrientations;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)playPauseTapped;
- (void)muteTapped;
- (void)postMediaTapped;
- (void)swapLayoutTapped;
- (void)renderModeButtonTapped;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14T1TwitterSwift21ReactionCameraSurface_h */
