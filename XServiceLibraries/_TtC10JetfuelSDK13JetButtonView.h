//
#ifndef _TtC10JetfuelSDK13JetButtonView_h
#define _TtC10JetfuelSDK13JetButtonView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"
#include "UIPointerInteractionDelegate-Protocol.h"

@class JetfuelSDK.ModConfig ?, Swift.Bool, UIView, _$syyScMYccSg;

@interface JetfuelSDK.JetButtonView : UIView <UIGestureRecognizerDelegate, UIPointerInteractionDelegate> { // (Swift)
    /* instance variables */
    Swift.Bool isActionDisabled;
    JetfuelSDK.ModConfig ? activeOverrideConfig;
    (@Swift.MainActor () -> ())? onWindowDetach;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)didMoveToWindow;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (id)pointerInteraction:(id)interaction styleForRegion:(id)region;

@end

#endif /* _TtC10JetfuelSDK13JetButtonView_h */
