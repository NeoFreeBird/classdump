//
#ifndef _TtC7MoneyUI38ContactPaymentRecipientsViewController_h
#define _TtC7MoneyUI38ContactPaymentRecipientsViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.ContactPaymentRecipientsState ?, MoneyCore.ContactPaymentRecipientsViewModel, _$s13XDesignSystem6ButtonCMn, _$s7Combine14AnyCancellableCMn ?, _$sSo6UIViewC, _$syycSg;

@interface MoneyUI.ContactPaymentRecipientsViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    (() -> ())? onNextScreenPreparationChange;
    MoneyCore.ContactPaymentRecipientsViewModel viewModel;
    nominal type descriptor for XDesignSystem.Button addButton;
    __C.UIView footerView;
    MoneyCore.ContactPaymentRecipientsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI38ContactPaymentRecipientsViewController_h */
