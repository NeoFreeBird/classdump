//
#ifndef _TtC7MoneyUI26KnownDevicesViewController_h
#define _TtC7MoneyUI26KnownDevicesViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.KnownDevicesState ?, MoneyCore.KnownDevicesViewModel, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.KnownDevicesViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.KnownDevicesViewModel viewModel;
    MoneyCore.KnownDevicesState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI26KnownDevicesViewController_h */
