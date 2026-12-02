//
#ifndef _TtC12XPhotoEditor14BlurCanvasView_h
#define _TtC12XPhotoEditor14BlurCanvasView_h
@import Foundation;

#include "_TtC12XPhotoEditor10CanvasView.h"

@class DispatchQueue, XPhotoEditor.ActiveBlurStrokeState ?, XPhotoEditor.BlurStroke _$scSg ->, _$s12CoreGraphics7CGFloatVMn, _$sSo12CAShapeLayerC, _$sSo7CALayerC, _$syycSg, __C.CGMutablePath ?, __C.CGRect;

@interface XPhotoEditor.BlurCanvasView : XPhotoEditor.CanvasView { // (Swift)
    /* instance variables */
    nominal type descriptor for CoreGraphics.CGFloat currentBrushWidth;
    DispatchQueue blurBaseQueue;
    XPhotoEditor.ActiveBlurStrokeState ? activeStroke;
    __C.CGMutablePath ? activeStrokePath;
    __C.CALayer previewImageLayer;
    __C.CAShapeLayer previewMaskLayer;
    __C.CGRect validContentRect;
    XPhotoEditor.BlurStroke _$scSg -> onStrokeCompleted;
    (() -> ())? onDrawingBegan;
    (() -> ())? onDrawingEnded;
}

/* instance methods */
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesMoved:(id)moved withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (void)layoutSubviews;

@end

#endif /* _TtC12XPhotoEditor14BlurCanvasView_h */
