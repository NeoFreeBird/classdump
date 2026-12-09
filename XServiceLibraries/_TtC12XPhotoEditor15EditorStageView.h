//
#ifndef _TtC12XPhotoEditor15EditorStageView_h
#define _TtC12XPhotoEditor15EditorStageView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class Swift.Bool, UIView, XPhotoEditor.CanvasContainerView, XPhotoEditor.CanvasToolControlsView, XPhotoEditor.EditorPreviewView, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$sSo22UIPanGestureRecognizerCSg, _$sSo22UIViewPropertyAnimatorCSg, _$sSo24UIPinchGestureRecognizerCSg, _$sSo6UIViewC, _$syycSg, __C.CGPoint, __C.CGRect, __C.UIEdgeInsets;

@interface XPhotoEditor.EditorStageView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.UIView mediaContainer;
    XPhotoEditor.EditorPreviewView previewView;
    XPhotoEditor.CanvasContainerView canvasContainer;
    XPhotoEditor.CanvasToolControlsView toolControlsView;
    nominal type descriptor for CoreGraphics.CGFloat ? toolControlsInset;
    nominal type descriptor for CoreGraphics.CGFloat dockHeight;
    __C.UIViewPropertyAnimator? dockAnimator;
    __C.UIViewPropertyAnimator? zoomAnimator;
    __C.CGRect lastReportedCanvasContentRect;
    nominal type descriptor for CoreGraphics.CGFloat stageZoomScale;
    __C.CGPoint stagePanOffset;
    __C.CGPoint pinchAnchorInMedia;
    Swift.Bool isZoomEnabled;
    __C.UIPinchGestureRecognizer? $__lazy_storage_$_pinchGesture;
    __C.UIPanGestureRecognizer? $__lazy_storage_$_twoFingerPanGesture;
    __C.UIEdgeInsets viewportInsets;
    (() -> ())? onCanvasContentRectChanged;
    (() -> ())? onPhotoTapped;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (void)handlePhotoTap:(id)tap;
- (void)handleZoomPinch:(id)pinch;
- (void)handleZoomPan:(id)pan;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)layoutSubviews;

@end

#endif /* _TtC12XPhotoEditor15EditorStageView_h */
