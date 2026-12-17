//
#ifndef _TtC7MoneyUI26BusinessTeamViewController_h
#define _TtC7MoneyUI26BusinessTeamViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.BusinessTeamState ?, MoneyCore.BusinessTeamViewModel, MoneyUI.AccountRowAvatars _$sSS, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.BusinessTeamViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.BusinessTeamViewModel viewModel;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.BusinessTeamState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI26BusinessTeamViewController_h */
