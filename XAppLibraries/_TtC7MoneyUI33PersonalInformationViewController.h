//
#ifndef _TtC7MoneyUI33PersonalInformationViewController_h
#define _TtC7MoneyUI33PersonalInformationViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.PersonalInformationState ?, MoneyCore.PersonalInformationViewModel, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.PersonalInformationViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.PersonalInformationViewModel viewModel;
    MoneyCore.PersonalInformationState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI33PersonalInformationViewController_h */
