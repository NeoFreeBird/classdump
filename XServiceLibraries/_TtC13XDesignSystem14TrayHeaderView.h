//
#ifndef _TtC13XDesignSystem14TrayHeaderView_h
#define _TtC13XDesignSystem14TrayHeaderView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSArray, UIView, XDesignSystem.TrayHeaderConfiguration, XDesignSystem.TrayHeaderProgressView, XDesignSystem.TrayHeaderTitleLabel, XDesignSystem.TrayHeroBorderView, XDesignSystem.TrayIconButton, XDesignSystem.TrayInterruptibleTransition, _$s10Foundation3URLVMn _$scSg ->, _$s12CoreGraphics7CGFloatVMn, _$sSa -> XDesignSystem.TrayHeaderTitleLinkElement, _$sSaySo6UIViewCG, _$sSo11UIImageViewC, _$sSo18NSAttributedStringCSg, _$sSo6UIViewC, _$sSo6UIViewCSgXw, _$syycSg;

@interface XDesignSystem.TrayHeaderView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    XDesignSystem.TrayIconButton leadingButton;
    XDesignSystem.TrayIconButton trailingButton;
    __C.UIView separatorView;
    __C.UIView contentView;
    XDesignSystem.TrayHeaderTitleLabel titleLabel;
    __C.UIImageView iconView;
    XDesignSystem.TrayHeroBorderView heroBorderView;
    XDesignSystem.TrayHeaderProgressView progressView;
    weak __C.UIView? heroView;
    weak __C.UIView? accessoryView;
    Swift.Array -> XDesignSystem.TrayHeaderTitleLinkElement titleLinkElements;
    __C.NSAttributedString? linkedTitle;
    (() -> ())? onLeadingButtonTap;
    (() -> ())? onTrailingButtonTap;
    nominal type descriptor for Foundation.URL _$scSg -> onTitleLinkTap;
    XDesignSystem.TrayHeaderConfiguration configuration;
    nominal type descriptor for CoreGraphics.CGFloat displayedHorizontalPadding;
    nominal type descriptor for CoreGraphics.CGFloat swipeUpExpansionContentInset;
    [__C.UIView] morphReplicas;
    XDesignSystem.TrayInterruptibleTransition applyTransition;
}

@property (nonatomic, copy) NSArray *accessibilityElements;

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)handleTitleLinkTap:(id)tap;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;

@end

#endif /* _TtC13XDesignSystem14TrayHeaderView_h */
