//
#ifndef _TtC13XDesignSystem10PromptCard_h
#define _TtC13XDesignSystem10PromptCard_h
@import Foundation;

@class UIView, XDesignSystem.Button ?, XDesignSystem.PromptCard.Configuration, _$s12CoreGraphics7CGFloatVMn, _$sSo7UILabelC, _$sSo8UISwitchC, _$sySbcSg, _$syycSg;

@interface XDesignSystem.PromptCard : UIView { // (Swift)
    /* instance variables */
    ((Swift.Bool) -> ())? onToggle;
    (() -> ())? onDismiss;
    XDesignSystem.PromptCard.Configuration configuration;
    __C.UILabel titleLabel;
    __C.UILabel bodyLabel;
    __C.UISwitch toggleSwitch;
    XDesignSystem.Button ? dismissButton;
    nominal type descriptor for CoreGraphics.CGFloat lastLayoutWidth;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC13XDesignSystem10PromptCard_h */
