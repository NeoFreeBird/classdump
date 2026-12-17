//
#ifndef _TtC7MoneyUI33DirectDepositMethodViewController_h
#define _TtC7MoneyUI33DirectDepositMethodViewController_h
@import Foundation;

@class MoneyCore.DirectDepositMethodState, MoneyCore.DirectDepositMethodViewModel, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.DirectDepositMethodViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.DirectDepositMethodViewModel viewModel;
    MoneyCore.DirectDepositMethodState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI33DirectDepositMethodViewController_h */
