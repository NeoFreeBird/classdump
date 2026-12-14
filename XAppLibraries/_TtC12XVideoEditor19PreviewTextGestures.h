//
#ifndef _TtC12XVideoEditor19PreviewTextGestures_h
#define _TtC12XVideoEditor19PreviewTextGestures_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, Swift.Bool, XVideoEditor.PreviewGestureTarget ?, XVideoEditor.PreviewGestureTarget _$sSgyc, XVideoEditor.PreviewOverlayGestureController, XVideoEditor.PreviewOverlayOutlineView, XVideoEditor.PreviewSnapGuidesView, XVideoEditor.PreviewTextGestures.Event _$scSg ->, XVideoEditor.PreviewTextGestures._HeldOutline ?, XVideoEditor.PreviewTextGestures._Phase, XVideoEditor.PreviewTextInteraction, XVideoEditor.PreviewTextProxy ?, XVideoEditor.PreviewTextTrash ?, XVideoEditor.RecognizerFold XVideoEditor.PreviewGestureRecognizer, XVideoEditor.TextGestureTrackingView, XVideoEditor.TouchDownRecording _$s_So22UIPanGestureRecognizerCXc, XVideoEditor.TouchDownRecording _$s_So24UIPinchGestureRecognizerCXc, XVideoEditor.TouchDownRotationGestureRecognizer, XVideoEditor.VideoEditorTextProcessor ?, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn _$sSgyc, _$sSO9processor_ _$s12CoreGraphics7CGFloatVMn canvasWidthAB8perScaleSb11followsFilltSg, _$sSS, _$sSa -> __C.CGRect _$sG XVideoEditor.PreviewGestureTarget _$s_AAtc, _$sSbSa -> __C.CGPoint _$sGc, _$sSi, _$sSo22UITapGestureRecognizerC, _$sSo6UIViewC, _$sySbcSg, _$syyc, _$syyycc, __C.CGPoint, __C.CGPoint _$scSg ->, __C.CGRect _$syc;

@interface XVideoEditor.PreviewTextGestures : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.CGPoint _$scSg -> onTap;
    XVideoEditor.PreviewTextGestures.Event _$scSg -> onEvent;
    XVideoEditor.PreviewGestureTarget _$sSgyc targetProvider;
    nominal type descriptor for CoreGraphics.CGFloat _$sSgyc quickEditCanvasWidth;
    nominal type descriptor for CoreGraphics.CGFloat canvasCornerRadius;
    XVideoEditor.PreviewGestureTarget function type (escaping) redraw;
    Swift.Array -> __C.CGRect _$sG XVideoEditor.PreviewGestureTarget _$s_AAtc snapBoxes;
    Swift.BoolSwift.Array -> __C.CGPoint _$sGc isOnText;
    Swift.BoolSwift.Array -> __C.CGPoint _$sGc holdText;
    () -> () releaseText;
    (() -> ()) -> () whenCommittedTextShows;
    XVideoEditor.PreviewTextInteraction interaction;
    Swift.Bool offersTrash;
    ((Swift.Bool) -> ())? onTextReachesBelowCanvasChanged;
    XVideoEditor.VideoEditorTextProcessor ? restingOutline;
    __C.UITapGestureRecognizer tap;
    XVideoEditor.TouchDownRecording _$s_So22UIPanGestureRecognizerCXc pan;
    XVideoEditor.TouchDownRecording _$s_So24UIPinchGestureRecognizerCXc pinch;
    XVideoEditor.TouchDownRotationGestureRecognizer rotation;
    XVideoEditor.TextGestureTrackingView trackingView;
    XVideoEditor.PreviewSnapGuidesView guidesView;
    XVideoEditor.PreviewOverlayOutlineView outline;
    __C.UIView _overlayClip;
    XVideoEditor.PreviewTextTrash ? trash;
    Swift.String _trashHint;
    XVideoEditor.PreviewGestureTarget ? attached;
    XVideoEditor.PreviewOverlayGestureController _overlayGesture;
    XVideoEditor.PreviewTextProxy ? _proxy;
    XVideoEditor.PreviewTextProxy ? _releasing;
    XVideoEditor.PreviewTextGestures._HeldOutline ? _heldOutline;
    Swift.ObjectIdentifierprocessor first-element-marker  nominal type descriptor for CoreGraphics.CGFloat canvasWidthAB8perScaleSb11followsFilltSg _outlineCornerRadius;
    __C.CGRect _$syc _canvasRect;
    XVideoEditor.RecognizerFold XVideoEditor.PreviewGestureRecognizer _session;
    XVideoEditor.PreviewTextGestures._Phase _phase;
    Swift.Int _generation;
    __C.CGPoint _panTravelBeforeBegin;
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
