//
#ifndef _TtC12XPhotoEditor21FramingGestureHandler_h
#define _TtC12XPhotoEditor21FramingGestureHandler_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, Swift.Bool, Swift.Bool _$s12CoreGraphics7CGFloatVMn _$scSg, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn _$scSg ->, _$sSbSo7UITouchCcSg, _$sSo22UIPanGestureRecognizerCSg, _$sSo6UIViewCSgXw, _$syycSg, __C.CGPoint, __C.CGPoint _$sAAcSg;

@interface XPhotoEditor.FramingGestureHandler : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.UIPanGestureRecognizer? panRecognizer;
    __C.CGPoint panBase;
    nominal type descriptor for CoreGraphics.CGFloat scaleBase;
    nominal type descriptor for CoreGraphics.CGFloat appliedDampenedScale;
    nominal type descriptor for CoreGraphics.CGFloat rotateBase;
    Swift.Bool isRotating;
    __C.CGPoint _$sAAcSg onPan;
    Swift.Bool nominal type descriptor for CoreGraphics.CGFloat _$scSg onPinchScale;
    nominal type descriptor for CoreGraphics.CGFloat _$scSg -> onRotate;
    (() -> ())? onDoubleTap;
    weak __C.UIView? panTranslationView;
    ((__C.UITouch) -> Swift.Bool)? shouldReceiveTouch;
}

/* instance methods */
- (void)handlePan:(id)pan;
- (void)handlePinch:(id)pinch;
- (void)handleRotation:(id)rotation;
- (void)handleDoubleTap:(id)tap;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (id)init;

@end

#endif /* _TtC12XPhotoEditor21FramingGestureHandler_h */
