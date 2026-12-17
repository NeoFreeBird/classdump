//
#ifndef _TtC7MoneyUI27BeneficiariesViewController_h
#define _TtC7MoneyUI27BeneficiariesViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.BeneficiariesState ?, MoneyCore.BeneficiariesViewModel, _$s13XDesignSystem6ButtonCMn, _$s7Combine14AnyCancellableCMn ?, _$sSo6UIViewCSg;

@interface MoneyUI.BeneficiariesViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.BeneficiariesViewModel viewModel;
    nominal type descriptor for XDesignSystem.Button addButton;
    __C.UIView? $__lazy_storage_$_footerView;
    MoneyCore.BeneficiariesState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI27BeneficiariesViewController_h */
