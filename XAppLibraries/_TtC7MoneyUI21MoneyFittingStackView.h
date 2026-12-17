//
#ifndef _TtC7MoneyUI21MoneyFittingStackView_h
#define _TtC7MoneyUI21MoneyFittingStackView_h
@import Foundation;

@class UIStackView;

@interface MoneyUI.MoneyFittingStackView : UIStackView // (Swift)

/* instance methods */
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC7MoneyUI21MoneyFittingStackView_h */
