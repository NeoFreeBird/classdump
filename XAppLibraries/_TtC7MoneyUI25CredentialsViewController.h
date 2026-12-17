//
#ifndef _TtC7MoneyUI25CredentialsViewController_h
#define _TtC7MoneyUI25CredentialsViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.CredentialsState ?, MoneyCore.CredentialsViewModel, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.CredentialsViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.CredentialsViewModel viewModel;
    MoneyCore.CredentialsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI25CredentialsViewController_h */
