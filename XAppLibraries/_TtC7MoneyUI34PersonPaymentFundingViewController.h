//
#ifndef _TtC7MoneyUI34PersonPaymentFundingViewController_h
#define _TtC7MoneyUI34PersonPaymentFundingViewController_h
@import Foundation;

@class MoneyCore.PersonPaymentFundingState, MoneyCore.PersonPaymentFundingViewModel, MoneyUI.AccountRowAvatars _$sSS, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.PersonPaymentFundingViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.PersonPaymentFundingViewModel viewModel;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.PersonPaymentFundingState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI34PersonPaymentFundingViewController_h */
