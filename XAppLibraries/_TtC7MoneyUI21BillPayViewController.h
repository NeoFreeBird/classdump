//
#ifndef _TtC7MoneyUI21BillPayViewController_h
#define _TtC7MoneyUI21BillPayViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.BillPayState ?, MoneyCore.BillPayViewModel, MoneyUI.AccountRowAvatars _$sSS, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.BillPayViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.BillPayViewModel viewModel;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.BillPayState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI21BillPayViewController_h */
