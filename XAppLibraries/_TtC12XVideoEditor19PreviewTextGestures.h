//
#ifndef _TtC12XVideoEditor19PreviewTextGestures_h
#define _TtC12XVideoEditor19PreviewTextGestures_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, Swift.Bool, XVideoEditor.PreviewGestureTarget ?, XVideoEditor.PreviewGestureTarget _$sSgyc, XVideoEditor.PreviewTextGestures.Event _$scSg ->, XVideoEditor.PreviewTextGestures._Phase, XVideoEditor.PreviewTextInteraction, XVideoEditor.RecognizerFold XVideoEditor.PreviewTextGestures.Recognizer, XVideoEditor.TextGestureTrackingView, XVideoEditor.TouchDownRecording _$s_So22UIPanGestureRecognizerCXc, XVideoEditor.TouchDownRecording _$s_So24UIPinchGestureRecognizerCXc, XVideoEditor.TouchDownRotationGestureRecognizer, XVideoEditor.VideoCaptionsTrackingView, XVideoEditor.VideoEditorGestureGuidesView, XVideoEditor.VideoEditorOverlayTrashController ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo22UITapGestureRecognizerC, _$syyc, __C.CGPoint _$scSg ->, __C.CGRect _$syc;

@interface XVideoEditor.PreviewTextGestures : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.CGPoint _$scSg -> onTap;
    XVideoEditor.PreviewTextGestures.Event _$scSg -> onEvent;
    XVideoEditor.PreviewGestureTarget _$sSgyc targetProvider;
    Swift.Bool __C.CGPoint function type (escaping) isOnText;
    Swift.Bool __C.CGPoint function type (escaping) holdText;
    () -> () releaseText;
    XVideoEditor.PreviewTextInteraction interaction;
    Swift.Bool offersTrash;
    __C.UITapGestureRecognizer tap;
    XVideoEditor.TouchDownRecording _$s_So22UIPanGestureRecognizerCXc pan;
    XVideoEditor.TouchDownRecording _$s_So24UIPinchGestureRecognizerCXc pinch;
    XVideoEditor.TouchDownRotationGestureRecognizer rotation;
    XVideoEditor.TextGestureTrackingView trackingView;
    XVideoEditor.VideoEditorGestureGuidesView guidesView;
    XVideoEditor.VideoCaptionsTrackingView outline;
    XVideoEditor.VideoEditorOverlayTrashController ? trash;
    XVideoEditor.PreviewGestureTarget ? attached;
    __C.CGRect _$syc _canvasRect;
    XVideoEditor.RecognizerFold XVideoEditor.PreviewTextGestures.Recognizer _session;
    XVideoEditor.PreviewTextGestures._Phase _phase;
    Swift.Int _generation;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _targetSubscriptions;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (void)_didTap:(id)tap;
- (void)_didPan:(id)pan;
- (void)_didPinch:(id)pinch;
- (void)_didRotate:(id)rotate;
- (id)init;

@end

#endif /* _TtC12XVideoEditor19PreviewTextGestures_h */
