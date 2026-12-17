//
#ifndef _TtC7MoneyUI16CardWalletButton_h
#define _TtC7MoneyUI16CardWalletButton_h
@import Foundation;

@class MoneyCore.CardWalletAction ?, UIView, _$s12CoreGraphics7CGFloatVMn ?, _$s13XDesignSystem6ButtonCMn, _$syycSg;

@interface MoneyUI.CardWalletButton : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Button button;
    nominal type descriptor for CoreGraphics.CGFloat ? height;
    MoneyCore.CardWalletAction ? shown;
    (() -> ())? onTap;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI16CardWalletButton_h */
