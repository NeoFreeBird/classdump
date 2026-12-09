//
#ifndef _TtC12XPhotoEditor21FramingGestureHandler_h
#define _TtC12XPhotoEditor21FramingGestureHandler_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, Swift.Bool _$s12CoreGraphics7CGFloatVMn _$scSg, _$s12CoreGraphics7CGFloatVMn, _$sSo22UIPanGestureRecognizerCSg, _$sSo6UIViewCSgXw, __C.CGPoint, __C.CGPoint _$sAAcSg;

@interface XPhotoEditor.FramingGestureHandler : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.UIPanGestureRecognizer? panRecognizer;
    __C.CGPoint panBase;
    nominal type descriptor for CoreGraphics.CGFloat scaleBase;
    nominal type descriptor for CoreGraphics.CGFloat appliedDampenedScale;
    __C.CGPoint _$sAAcSg onPan;
    Swift.Bool nominal type descriptor for CoreGraphics.CGFloat _$scSg onPinchScale;
    weak __C.UIView? panTranslationView;
}

/* instance methods */
- (void)handlePan:(id)pan;
- (void)handlePinch:(id)pinch;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (id)init;

@end

#endif /* _TtC12XPhotoEditor21FramingGestureHandler_h */
