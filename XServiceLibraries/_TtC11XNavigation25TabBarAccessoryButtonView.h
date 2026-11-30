//
#ifndef _TtC11XNavigation25TabBarAccessoryButtonView_h
#define _TtC11XNavigation25TabBarAccessoryButtonView_h
@import Foundation;

#include "UIPointerInteractionDelegate-Protocol.h"

@class Swift.Bool, UIView, XDesignSystem.Button, XNavigation.TabBarAccessoryAction, _$sSSSg, _$sSo28UILongPressGestureRecognizerC, _$sySo28UILongPressGestureRecognizerCcSg, _$syycSg;

@interface XNavigation.TabBarAccessoryButtonView : UIView <UIPointerInteractionDelegate> { // (Swift)
    /* instance variables */
    ((__C.UILongPressGestureRecognizer) -> ())? onLongPress;
    (() -> ())? onTouchDown;
    Swift.Bool takesNearMisses;
    XDesignSystem.Button button;
    __C.UILongPressGestureRecognizer longPressRecognizer;
    XNavigation.TabBarAccessoryAction action;
    Swift.String? countText;
    (() -> ())? onCollapse;
}

/* instance methods */
- (id)pointerInteraction:(id)interaction styleForRegion:(id)region;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)handleLongPress:(id)press;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11XNavigation25TabBarAccessoryButtonView_h */
