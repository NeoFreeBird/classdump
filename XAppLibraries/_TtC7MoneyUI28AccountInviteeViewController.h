//
#ifndef _TtC7MoneyUI28AccountInviteeViewController_h
#define _TtC7MoneyUI28AccountInviteeViewController_h
@import Foundation;

@class MoneyCore.AccountInviteeState ?, MoneyCore.AccountInviteeViewModel, MoneyUI.AccountRowAvatars _$sSS, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$s7Combine14AnyCancellableCMn ?, _$sSaySa -> MoneyCore.PersonPaymentPersonRow;

@interface MoneyUI.AccountInviteeViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.AccountInviteeViewModel viewModel;
    nominal type descriptor for XDesignSystem.Input searchInput;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.AccountInviteeState ? shown;
    Swift.Array empty-list Swift.Array -> MoneyCore.PersonPaymentPersonRow shownRows;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;
- (void)didTapOverTheList:(id)list;

@end

#endif /* _TtC7MoneyUI28AccountInviteeViewController_h */
