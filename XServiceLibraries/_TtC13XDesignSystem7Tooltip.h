//
#ifndef _TtC13XDesignSystem7Tooltip_h
#define _TtC13XDesignSystem7Tooltip_h
@import Foundation;

@class Swift.Bool, UIView, XDesignSystem.Button ?, XDesignSystem.Pill ?, XDesignSystem.Tooltip.Configuration, XDesignSystem.TooltipArrowDirection, XDesignSystem.TooltipContainerView, _$s12CoreGraphics7CGFloatVMn, _$sSo6UIFontC, _$sSo7UILabelC, _$sSo7UILabelCSg, _$syycSg, __C.CGSize, __C.UIUserInterfaceLayoutDirection ?;

@interface XDesignSystem.Tooltip : UIView { // (Swift)
    /* instance variables */
    XDesignSystem.TooltipContainerView container;
    XDesignSystem.Pill ? badge;
    __C.CGSize badgeSize;
    __C.UIFont textFont;
    __C.UIUserInterfaceLayoutDirection ? badgedTextDirection;
    __C.UILabel label;
    __C.UILabel? detailLabel;
    XDesignSystem.Button ? button;
    __C.CGSize buttonSize;
    XDesignSystem.Tooltip.Configuration configuration;
    XDesignSystem.TooltipArrowDirection arrowDirection;
    nominal type descriptor for CoreGraphics.CGFloat arrowTipOffset;
    Swift.Bool isButtonVisible;
    (() -> ())? onButtonTap;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC13XDesignSystem7Tooltip_h */
