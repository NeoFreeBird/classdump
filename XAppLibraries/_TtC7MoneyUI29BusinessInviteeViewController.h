//
#ifndef _TtC7MoneyUI29BusinessInviteeViewController_h
#define _TtC7MoneyUI29BusinessInviteeViewController_h
@import Foundation;

@class MoneyCore.BusinessInviteeViewModel, MoneyUI.AccountRowAvatars _$sSS, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$s7Combine14AnyCancellableCMn ?, _$sSa -> MoneyCore.PersonPaymentPersonRow;

@interface MoneyUI.BusinessInviteeViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.BusinessInviteeViewModel viewModel;
    nominal type descriptor for XDesignSystem.Input searchInput;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    Swift.Array -> MoneyCore.PersonPaymentPersonRow shownPeople;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;

@end

#endif /* _TtC7MoneyUI29BusinessInviteeViewController_h */
