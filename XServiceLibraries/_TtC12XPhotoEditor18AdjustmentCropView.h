//
#ifndef _TtC12XPhotoEditor18AdjustmentCropView_h
#define _TtC12XPhotoEditor18AdjustmentCropView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class Swift.Bool, UIView, XPhotoEditor.AdjustmentAspect, XPhotoEditor.AdjustmentAspect _$scSg ->, XPhotoEditor.AdjustmentCropMode, XPhotoEditor.AdjustmentCropView.CropHandle, XPhotoEditor.AdjustmentOverlayView, XPhotoEditor.AdjustmentParameters ?, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn _$scSg ->, _$sSi, _$sSo11UIImageViewC, _$sSo22UIPanGestureRecognizerC, _$sSo22UITapGestureRecognizerC, _$sSo24UIPinchGestureRecognizerC, _$sSo7UIImageC, _$sySbcSg, __C.CGPoint, __C.CGRect, __C.UIEdgeInsets;

@interface XPhotoEditor.AdjustmentCropView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.UIImage image;
    __C.UIImageView imageView;
    XPhotoEditor.AdjustmentOverlayView overlayView;
    __C.CGRect cropBoxFrame;
    Swift.Int angle;
    nominal type descriptor for CoreGraphics.CGFloat straightenRadians;
    XPhotoEditor.AdjustmentAspect aspect;
    Swift.Bool flippedHorizontal;
    nominal type descriptor for CoreGraphics.CGFloat imageScale;
    __C.CGPoint imageCenter;
    __C.CGRect lastLaidOutBounds;
    __C.UIEdgeInsets lastLaidOutInsets;
    XPhotoEditor.AdjustmentParameters ? restoreParameters;
    Swift.Bool isRotating;
    __C.UIPanGestureRecognizer panGesture;
    __C.UIPinchGestureRecognizer pinchGesture;
    __C.UIPanGestureRecognizer gridPanGesture;
    __C.UITapGestureRecognizer doubleTapGesture;
    XPhotoEditor.AdjustmentCropView.CropHandle activeHandle;
    __C.CGRect cropBoxAtDragStart;
    __C.CGPoint handlePanStart;
    __C.UIEdgeInsets contentInsets;
    XPhotoEditor.AdjustmentCropMode mode;
    XPhotoEditor.AdjustmentAspect _$scSg -> onAspectChanged;
    ((Swift.Bool) -> ())? onFlippedChanged;
    nominal type descriptor for CoreGraphics.CGFloat _$scSg -> onRotationChanged;
    Swift.Bool isRotateModeEnabled;
}

/* instance methods */
- (void)handleGridPan:(id)pan;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)handleDoubleTap;
- (void)handlePan:(id)pan;
- (void)handlePinch:(id)pinch;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor18AdjustmentCropView_h */
