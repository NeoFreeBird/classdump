//
#ifndef _TtC7MoneyUI26DirectDebitsViewController_h
#define _TtC7MoneyUI26DirectDebitsViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.DirectDebitsState ?, MoneyCore.DirectDebitsViewModel, MoneyUI.AccountRowAvatars _$sSS, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.DirectDebitsViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.DirectDebitsViewModel viewModel;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.DirectDebitsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)makeRowsAgain;

@end

#endif /* _TtC7MoneyUI26DirectDebitsViewController_h */
