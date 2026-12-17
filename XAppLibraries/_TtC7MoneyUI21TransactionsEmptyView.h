//
#ifndef _TtC7MoneyUI21TransactionsEmptyView_h
#define _TtC7MoneyUI21TransactionsEmptyView_h
@import Foundation;

@class MoneyUI.TransactionsEmptyView.ActivityFadeView, UIView, _$sSo11UIStackViewC, _$sSo7UILabelC;

@interface MoneyUI.TransactionsEmptyView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel titleLabel;
    __C.UILabel subtitleLabel;
    __C.UIStackView placeholderStack;
    MoneyUI.TransactionsEmptyView.ActivityFadeView fadeView;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI21TransactionsEmptyView_h */
