//
#ifndef _TtC7MoneyUI31ScheduledPaymentsViewController_h
#define _TtC7MoneyUI31ScheduledPaymentsViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.ScheduledPaymentsState ?, MoneyCore.ScheduledPaymentsViewModel, MoneyUI.AccountRowAvatars _$sSS, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.ScheduledPaymentsViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.ScheduledPaymentsViewModel viewModel;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.ScheduledPaymentsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI31ScheduledPaymentsViewController_h */
