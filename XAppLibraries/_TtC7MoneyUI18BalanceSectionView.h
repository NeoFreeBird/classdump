//
#ifndef _TtC7MoneyUI18BalanceSectionView_h
#define _TtC7MoneyUI18BalanceSectionView_h
@import Foundation;

@class MoneyCore.BalanceViewModel, MoneyUI.BalanceAmountView, Swift.Bool, UIView, _$s7Combine14AnyCancellableCMn ?, _$sSo23UIActivityIndicatorViewC, _$sSo9UIControlC;

@interface MoneyUI.BalanceSectionView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.BalanceViewModel viewModel;
    __C.UIControl amountControl;
    MoneyUI.BalanceAmountView amountView;
    __C.UIActivityIndicatorView spinner;
    Swift.Bool isLoading;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI18BalanceSectionView_h */
