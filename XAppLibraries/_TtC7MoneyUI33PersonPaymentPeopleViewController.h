//
#ifndef _TtC7MoneyUI33PersonPaymentPeopleViewController_h
#define _TtC7MoneyUI33PersonPaymentPeopleViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.BusinessRecipientsState ?, MoneyCore.PersonPaymentPeopleState ?, MoneyCore.PersonPaymentPeopleViewModel, MoneyUI.AccountRowAvatars _$sSS, MoneyUI.PersonPaymentSearchField, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.PersonPaymentPeopleViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    (() -> ())? onNextScreenPreparationChange;
    MoneyCore.PersonPaymentPeopleViewModel viewModel;
    MoneyUI.PersonPaymentSearchField searchField;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.PersonPaymentPeopleState ? shown;
    MoneyCore.BusinessRecipientsState ? shownRecipients;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    nominal type descriptor for Combine.AnyCancellable ? keyboardSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI33PersonPaymentPeopleViewController_h */
