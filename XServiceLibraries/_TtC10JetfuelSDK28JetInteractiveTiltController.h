//
#ifndef _TtC10JetfuelSDK28JetInteractiveTiltController_h
#define _TtC10JetfuelSDK28JetInteractiveTiltController_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class JetfuelSDK.JetInteractiveTiltTouchRecognizer ?, JetfuelSDK.ModConfig, NSObject, Swift.Bool, _$s12CoreGraphics7CGFloatVMn, _$sSo11NSHashTableCySo22UIPanGestureRecognizerCG, _$sSo15CAGradientLayerC, _$sSo24UIHoverGestureRecognizerCSg, _$sSo6UIViewCSgXw, __C.CATransform3D, __C.CGAffineTransform ?, __C.CGPoint;

@interface JetfuelSDK.JetInteractiveTiltController : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    weak __C.UIView? targetView;
    Swift.Bool isActivelyTilting;
    Swift.Bool playedAppearGlint;
    nominal type descriptor for CoreGraphics.CGFloat savedZPosition;
    __C.CATransform3D restTransform3D;
    __C.CGAffineTransform ? externalPressAffine;
    JetfuelSDK.ModConfig lastConfig;
    __C.CGPoint activePoint;
    nominal type descriptor for CoreGraphics.CGFloat activeIntensity;
    Swift.Bool activePressScale;
    __C.NSHashTable<__C.UIPanGestureRecognizer> observedScrollPans;
    __C.CAGradientLayer holoLayer;
    __C.CAGradientLayer glareLayer;
    __C.UIHoverGestureRecognizer? $__lazy_storage_$_hoverRecognizer;
    JetfuelSDK.JetInteractiveTiltTouchRecognizer ? $__lazy_storage_$_touchRecognizer;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (void)handleHover:(id)hover;
- (void)handleTouchTilt:(id)tilt;
- (void)handleAncestorScrollPan:(id)pan;
- (id)init;

@end

#endif /* _TtC10JetfuelSDK28JetInteractiveTiltController_h */
