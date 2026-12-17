//
#ifndef _TtC10JetfuelSDK21XDSTooltipOverlayView_h
#define _TtC10JetfuelSDK21XDSTooltipOverlayView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class JetfuelSDK.PopoverPlacement, JetfuelSDK.XDSTooltipBubbleView, Swift.Bool, UIView, _$sSS, _$sSSSg, _$sSa -> _$s10Foundation21NSKeyValueObservationCMn, _$sSo22UITapGestureRecognizerCSgXw, _$sSo6UIViewCSgXw, _$sySbcSg, _$syycSg, __C.CGSize;

@interface JetfuelSDK.XDSTooltipOverlayView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    JetfuelSDK.XDSTooltipBubbleView bubbleView;
    weak __C.UIView? sourceView;
    Swift.String text;
    Swift.String? detailText;
    JetfuelSDK.PopoverPlacement preferredPlacement;
    __C.CGSize presentedWindowSize;
    Swift.Array -> nominal type descriptor for Foundation.NSKeyValueObservation scrollObservations;
    weak __C.UITapGestureRecognizer? outsideTapGesture;
    Swift.Bool isPinned;
    ((Swift.Bool) -> ())? onBubbleHoverChange;
    (() -> ())? onDismiss;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (_Bool)accessibilityPerformEscape;
- (void)handleBubbleHover:(id)hover;
- (void)handleOutsideTap:(id)tap;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC10JetfuelSDK21XDSTooltipOverlayView_h */
