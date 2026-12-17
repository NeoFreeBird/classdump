//
#ifndef _TtC7MoneyUI27DirectDepositViewController_h
#define _TtC7MoneyUI27DirectDepositViewController_h
@import Foundation;

@class MoneyCore.DirectDepositState, MoneyCore.DirectDepositViewModel, _$s13XDesignSystem10LinkedTextCMn, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.DirectDepositViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.DirectDepositViewModel viewModel;
    nominal type descriptor for XDesignSystem.LinkedText disclaimer;
    MoneyCore.DirectDepositState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;

@end

#endif /* _TtC7MoneyUI27DirectDepositViewController_h */
