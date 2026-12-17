//
#ifndef _TtC10JetfuelSDK20XDSTooltipAnchorView_h
#define _TtC10JetfuelSDK20XDSTooltipAnchorView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"
#include "UIPointerInteractionDelegate-Protocol.h"
#include "_TtCV10JetfuelSDK13ViewComponent8FlexView.h"

@class NSString, _$sSSSg, _$sSo22UITapGestureRecognizerCSg, _$sSo28UILongPressGestureRecognizerCSg, _$syycSg;

@interface JetfuelSDK.XDSTooltipAnchorView : JetfuelSDK.ViewComponent.FlexView <UIGestureRecognizerDelegate, UIPointerInteractionDelegate> { // (Swift)
    /* instance variables */
    Swift.String? tooltipText;
    Swift.String? tooltipDetailText;
    (() -> ())? onWindowDetach;
    __C.UITapGestureRecognizer? tapRecognizer;
    __C.UILongPressGestureRecognizer? longPressRecognizer;
}

@property (nonatomic) _Bool isAccessibilityElement;
@property (nonatomic, copy) NSString *accessibilityLabel;
@property (nonatomic, copy) NSString *accessibilityHint;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizer:(id)recognizer shouldRequireFailureOfGestureRecognizer:(id)recognizer;
- (id)pointerInteraction:(id)interaction styleForRegion:(id)region;

@end

#endif /* _TtC10JetfuelSDK20XDSTooltipAnchorView_h */
