//
#ifndef _TtC7MoneyUI28LinkedAccountsViewController_h
#define _TtC7MoneyUI28LinkedAccountsViewController_h
@import Foundation;

@class MoneyCore.LinkedAccountsState ?, MoneyCore.LinkedAccountsViewModel, MoneyUI.AccountRowAvatars _$sSS, UIViewController, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$sSo23UIActivityIndicatorViewC;

@interface MoneyUI.LinkedAccountsViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.LinkedAccountsViewModel viewModel;
    nominal type descriptor for XDesignSystem.ListItems list;
    __C.UIActivityIndicatorView loadingView;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.LinkedAccountsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI28LinkedAccountsViewController_h */
