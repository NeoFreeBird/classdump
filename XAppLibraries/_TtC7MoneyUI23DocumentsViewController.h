//
#ifndef _TtC7MoneyUI23DocumentsViewController_h
#define _TtC7MoneyUI23DocumentsViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.DocumentsState ?, MoneyCore.DocumentsViewModel, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.DocumentsViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.DocumentsViewModel viewModel;
    MoneyCore.DocumentsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI23DocumentsViewController_h */
