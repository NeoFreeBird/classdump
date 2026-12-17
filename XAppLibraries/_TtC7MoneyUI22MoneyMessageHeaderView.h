//
#ifndef _TtC7MoneyUI22MoneyMessageHeaderView_h
#define _TtC7MoneyUI22MoneyMessageHeaderView_h
@import Foundation;

@class UIView, _$sSo11UIStackViewC, _$sSo7UILabelC, _$sSo7UILabelCSg;

@interface MoneyUI.MoneyMessageHeaderView : UIView { // (Swift)
    /* instance variables */
    __C.UIStackView stack;
    __C.UILabel titleLabel;
    __C.UILabel? messageLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI22MoneyMessageHeaderView_h */
