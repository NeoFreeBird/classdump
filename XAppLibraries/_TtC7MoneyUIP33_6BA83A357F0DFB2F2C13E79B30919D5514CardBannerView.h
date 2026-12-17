//
#ifndef _TtC7MoneyUIP33_6BA83A357F0DFB2F2C13E79B30919D5514CardBannerView_h
#define _TtC7MoneyUIP33_6BA83A357F0DFB2F2C13E79B30919D5514CardBannerView_h
@import Foundation;

@class UIControl;

@interface MoneyUI.(CardBannerView in _6BA83A357F0DFB2F2C13E79B30919D55) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 glyphView;
    @40@0:8:16@24@32 chevronView;
    @40@0:8:16@24@32 titleLabel;
    @40@0:8:16@24@32 subtitleLabel;
    @40@0:8:16@24@32 texts;
    @40@0:8:16@24@32 cornerRadius;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;

@end

#endif /* _TtC7MoneyUIP33_6BA83A357F0DFB2F2C13E79B30919D5514CardBannerView_h */
