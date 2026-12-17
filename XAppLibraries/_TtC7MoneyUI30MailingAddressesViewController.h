//
#ifndef _TtC7MoneyUI30MailingAddressesViewController_h
#define _TtC7MoneyUI30MailingAddressesViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.MailingAddressesState ?, MoneyCore.MailingAddressesViewModel, _$s13XDesignSystem6ButtonCMn, _$s7Combine14AnyCancellableCMn ?, _$sSo6UIViewCSg;

@interface MoneyUI.MailingAddressesViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.MailingAddressesViewModel viewModel;
    nominal type descriptor for XDesignSystem.Button addButton;
    __C.UIView? $__lazy_storage_$_footerView;
    MoneyCore.MailingAddressesState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI30MailingAddressesViewController_h */
