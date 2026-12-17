//
#ifndef _TtC7MoneyUI26SupportInboxViewController_h
#define _TtC7MoneyUI26SupportInboxViewController_h
@import Foundation;

#include "_TtC7MoneyUI31MoneySettingsListViewController.h"

@class MoneyCore.SupportInboxState ?, MoneyCore.SupportInboxViewModel, _$s13XDesignSystem6ButtonCMn, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.SupportInboxViewController : MoneyUI.MoneySettingsListViewController { // (Swift)
    /* instance variables */
    MoneyCore.SupportInboxViewModel viewModel;
    nominal type descriptor for XDesignSystem.Button newConversationButton;
    MoneyCore.SupportInboxState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)makeRowsAgain;

@end

#endif /* _TtC7MoneyUI26SupportInboxViewController_h */
