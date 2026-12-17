//
#ifndef _TtC7MoneyUI17InterestBoostView_h
#define _TtC7MoneyUI17InterestBoostView_h
@import Foundation;

@class MoneyUI.MoneyFittingStackView, UIView, _$sSSSg, _$sSo7UILabelCSg, _$sSo8UIButtonCSg;

@interface MoneyUI.InterestBoostView : UIView { // (Swift)
    /* instance variables */
    MoneyUI.MoneyFittingStackView stack;
    Swift.String? actionTitle;
    __C.UILabel? descriptionLabel;
    __C.UIButton? button;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI17InterestBoostView_h */
