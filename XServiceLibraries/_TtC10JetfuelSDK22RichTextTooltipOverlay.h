//
#ifndef _TtC10JetfuelSDK22RichTextTooltipOverlay_h
#define _TtC10JetfuelSDK22RichTextTooltipOverlay_h
@import Foundation;

@class JetfuelSDK.PopoverPlacement, JetfuelSDK.VDOMRenderer, Swift.Bool, UIView, _$sSa -> _$s10Foundation21NSKeyValueObservationCMn, _$sSo6UIViewC, _$sSo6UIViewCSgXw, _$sySbScMYccSg, _$syyScMYccSg, __C.CGRect ?, __C.CGSize;

@interface JetfuelSDK.RichTextTooltipOverlay : UIView { // (Swift)
    /* instance variables */
    JetfuelSDK.VDOMRenderer renderer;
    __C.UIView content;
    __C.UIView panel;
    __C.CGRect ? anchorRect;
    JetfuelSDK.PopoverPlacement placement;
    __C.CGSize presentedSize;
    weak __C.UIView? sourceView;
    Swift.Array -> nominal type descriptor for Foundation.NSKeyValueObservation scrollObservations;
    Swift.Bool isPinned;
    (@Swift.MainActor (Swift.Bool) -> ())? onPanelHoverChange;
    (@Swift.MainActor () -> ())? onDismiss;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)handlePanelHover:(id)hover;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)pressesBegan:(id)began withEvent:(id)event;
- (_Bool)accessibilityPerformEscape;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC10JetfuelSDK22RichTextTooltipOverlay_h */
