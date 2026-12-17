//
#ifndef _TtC7MoneyUI24CheckbooksViewController_h
#define _TtC7MoneyUI24CheckbooksViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.CheckbooksState ?, MoneyCore.CheckbooksViewModel, MoneyUI.AccountRowAvatars _$sSS, _$s13XDesignSystem6ButtonCMn, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.CheckbooksViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.CheckbooksViewModel viewModel;
    nominal type descriptor for XDesignSystem.Button orderButton;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.CheckbooksState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI24CheckbooksViewController_h */
