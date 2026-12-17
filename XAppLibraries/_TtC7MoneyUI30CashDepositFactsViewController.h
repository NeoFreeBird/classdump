//
#ifndef _TtC7MoneyUI30CashDepositFactsViewController_h
#define _TtC7MoneyUI30CashDepositFactsViewController_h
@import Foundation;

@class MoneyCore.CashDepositFactsState, MoneyCore.CashDepositFactsViewModel, _$s13XDesignSystem10LinkedTextCMn, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.CashDepositFactsViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CashDepositFactsViewModel viewModel;
    nominal type descriptor for XDesignSystem.LinkedText disclaimer;
    MoneyCore.CashDepositFactsState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;

@end

#endif /* _TtC7MoneyUI30CashDepositFactsViewController_h */
