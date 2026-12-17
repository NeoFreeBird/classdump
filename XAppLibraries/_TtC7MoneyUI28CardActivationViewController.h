//
#ifndef _TtC7MoneyUI28CardActivationViewController_h
#define _TtC7MoneyUI28CardActivationViewController_h
@import Foundation;

@class MoneyCore.CardActivationState ?, MoneyCore.CardActivationViewModel, MoneyUI.CardWalletButton ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSo6UIViewCSg, _$syycSg;

@interface MoneyUI.CardActivationViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CardActivationViewModel viewModel;
    MoneyCore.CardActivationState ? shown;
    __C.UIView? hero;
    MoneyUI.CardWalletButton ? walletButton;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewIsAppearing:(_Bool)appearing;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI28CardActivationViewController_h */
