//
#ifndef _TtC7MoneyUI25PreferencesViewController_h
#define _TtC7MoneyUI25PreferencesViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.PreferencesState ?, MoneyCore.PreferencesViewModel, _$s13XDesignSystem6ButtonCMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSSSg;

@interface MoneyUI.PreferencesViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.PreferencesViewModel viewModel;
    nominal type descriptor for XDesignSystem.Button ? disableAllButton;
    Swift.String? disableAllTitle;
    MoneyCore.PreferencesState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI25PreferencesViewController_h */
