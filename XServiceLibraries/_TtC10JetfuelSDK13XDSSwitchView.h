//
#ifndef _TtC10JetfuelSDK13XDSSwitchView_h
#define _TtC10JetfuelSDK13XDSSwitchView_h
@import Foundation;

#include "UIPointerInteractionDelegate-Protocol.h"

@class JetfuelSDK.XDSSwitchSize, JetfuelSDK.XDSSwitchVariant, Swift.Bool, UIView, _$sSo22UIViewPropertyAnimatorCSg, _$sSo6UIViewC, _$syycSg;

@interface JetfuelSDK.XDSSwitchView : UIView <UIPointerInteractionDelegate> { // (Swift)
    /* instance variables */
    Swift.Bool isChecked;
    JetfuelSDK.XDSSwitchSize switchSize;
    JetfuelSDK.XDSSwitchVariant switchVariant;
    Swift.Bool isSwitchDisabled;
    (() -> ())? onToggleRequested;
    __C.UIView trackView;
    __C.UIView thumbView;
    __C.UIViewPropertyAnimator? activeAnimator;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)handleTap;
- (id)pointerInteraction:(id)interaction styleForRegion:(id)region;

@end

#endif /* _TtC10JetfuelSDK13XDSSwitchView_h */
