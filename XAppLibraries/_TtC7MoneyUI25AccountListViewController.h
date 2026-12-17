//
#ifndef _TtC7MoneyUI25AccountListViewController_h
#define _TtC7MoneyUI25AccountListViewController_h
@import Foundation;

@class MoneyCore.AccountListAddRow ?, MoneyCore.AccountListViewModel, MoneyUI.AccountListViewController.RowBuilder, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSa -> MoneyCore.AccountListRow;

@interface MoneyUI.AccountListViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.AccountListViewModel viewModel;
    MoneyUI.AccountListViewController.RowBuilder rowBuilder;
    Swift.Array -> MoneyCore.AccountListRow shownRows;
    MoneyCore.AccountListAddRow ? shownAddAccount;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI25AccountListViewController_h */
