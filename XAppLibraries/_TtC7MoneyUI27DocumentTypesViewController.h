//
#ifndef _TtC7MoneyUI27DocumentTypesViewController_h
#define _TtC7MoneyUI27DocumentTypesViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.DocumentTypesViewModel, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.DocumentTypesViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.DocumentTypesViewModel viewModel;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI27DocumentTypesViewController_h */
