//
#ifndef _TtC15ChatControlMenu43MessageComposerEmbeddedCameraViewController_h
#define _TtC15ChatControlMenu43MessageComposerEmbeddedCameraViewController_h
@import Foundation;

@class ChatControlMenu.MessageComposerCameraCapture _$sYaScMYcc ->, ChatControlMenu.MessageComposerCameraCaptureSession, ChatControlMenu.MessageComposerCameraPreviewView, Swift.Bool, UIViewController, _$s10Foundation21NSKeyValueObservationCMn ?, _$s13XDesignSystem6ButtonCMn, _$s13XDesignSystem6ButtonCMn ?, _$sSo25UIImpactFeedbackGeneratorC, _$sSo28UILongPressGestureRecognizerC, _$sSo7NSTimerCSg, _$syycSg;

@interface ChatControlMenu.MessageComposerEmbeddedCameraViewController : UIViewController { // (Swift)
    /* instance variables */
    (() -> ())? didCancel;
    (() -> ())? didFinish;
    nominal type descriptor for XDesignSystem.Button backButton;
    nominal type descriptor for XDesignSystem.Button ? $__lazy_storage_$_captureButton;
    Swift.Bool allowsVideo;
    __C.UILongPressGestureRecognizer captureLongPressRecognizer;
    ChatControlMenu.MessageComposerCameraCaptureSession captureSession;
    ChatControlMenu.MessageComposerCameraCapture _$sYaScMYcc -> didCapture;
    nominal type descriptor for XDesignSystem.Button flipButton;
    ChatControlMenu.MessageComposerCameraPreviewView previewView;
    __C.UIImpactFeedbackGenerator recordingFeedbackGenerator;
    nominal type descriptor for XDesignSystem.Button ? $__lazy_storage_$_timerButton;
    nominal type descriptor for Foundation.NSKeyValueObservation ? captureHighlightObservation;
    Swift.Bool isRecording;
    __C.NSTimer? recordingTimer;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)didMoveToParentViewController:(id)controller;
- (void)backButtonTapped;
- (void)captureButtonTapped;
- (void)handleCaptureLongPress:(id)press;
- (void)flipButtonTapped;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC15ChatControlMenu43MessageComposerEmbeddedCameraViewController_h */
