//
#ifndef _TtC7MoneyUI32KnownDeviceDetailsViewController_h
#define _TtC7MoneyUI32KnownDeviceDetailsViewController_h
@import Foundation;

#include "_TtC7MoneyUI33MoneyAttributesTrayViewController.h"

@class MoneyCore.KnownDeviceDetailsState ?, MoneyCore.KnownDeviceDetailsViewModel, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.KnownDeviceDetailsViewController : MoneyUI.MoneyAttributesTrayViewController { // (Swift)
    /* instance variables */
    MoneyCore.KnownDeviceDetailsViewModel viewModel;
    MoneyCore.KnownDeviceDetailsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI32KnownDeviceDetailsViewController_h */
