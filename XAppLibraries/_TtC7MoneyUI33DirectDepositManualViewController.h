//
#ifndef _TtC7MoneyUI33DirectDepositManualViewController_h
#define _TtC7MoneyUI33DirectDepositManualViewController_h
@import Foundation;

@class MoneyCore.DirectDepositManualState ?, MoneyCore.DirectDepositManualViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.DirectDepositManualViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.DirectDepositManualViewModel viewModel;
    MoneyCore.DirectDepositManualState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI33DirectDepositManualViewController_h */
