//
#ifndef _TtC7MoneyUI27ConnectedAppsViewController_h
#define _TtC7MoneyUI27ConnectedAppsViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.ConnectedAppsState ?, MoneyCore.ConnectedAppsViewModel, MoneyUI.AccountRowAvatars _$sSS, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.ConnectedAppsViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.ConnectedAppsViewModel viewModel;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.ConnectedAppsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)makeRowsAgain;

@end

#endif /* _TtC7MoneyUI27ConnectedAppsViewController_h */
