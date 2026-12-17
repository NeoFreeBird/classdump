//
#ifndef _TtC10JetfuelSDK27JetTouchDownPressRecognizer_h
#define _TtC10JetfuelSDK27JetTouchDownPressRecognizer_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class JetfuelSDK.ModConfig, Swift.Bool, UIGestureRecognizer, _$s12CoreGraphics7CGFloatVMn, _$sSo22UIViewPropertyAnimatorCSg, _$sSo7UIColorCSg, _$sySb_SbtScMYccSg, __C.CGAffineTransform, __C.CGColor ?, __C.CGPoint;

@interface JetfuelSDK.JetTouchDownPressRecognizer : UIGestureRecognizer <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    JetfuelSDK.ModConfig baseConfig;
    (@Swift.MainActor (Swift.Bool, Swift.Bool) -> ())? onPressStateChange;
    __C.CGPoint startWindowLocation;
    Swift.Bool isTracking;
    Swift.Bool isPressedDown;
    __C.UIColor? restBackgroundColor;
    __C.CGColor ? restBorderColor;
    nominal type descriptor for CoreGraphics.CGFloat restAlpha;
    __C.CGAffineTransform restTransform;
    __C.UIViewPropertyAnimator? currentAnimator;
}

/* instance methods */
- (id)initWithTarget:(id)target action:(SEL)action;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesMoved:(id)moved withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (void)reset;
- (_Bool)canPreventGestureRecognizer:(id)recognizer;
- (_Bool)canBePreventedByGestureRecognizer:(id)recognizer;

@end

#endif /* _TtC10JetfuelSDK27JetTouchDownPressRecognizer_h */
