//
#ifndef _TtC7MoneyUI33BusinessInformationViewController_h
#define _TtC7MoneyUI33BusinessInformationViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.BusinessInformationState ?, MoneyCore.BusinessInformationViewModel, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.BusinessInformationViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.BusinessInformationViewModel viewModel;
    MoneyCore.BusinessInformationState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI33BusinessInformationViewController_h */
