//
#ifndef _TtC7MoneyUI34DirectDepositFailureViewController_h
#define _TtC7MoneyUI34DirectDepositFailureViewController_h
@import Foundation;

@class MoneyCore.DirectDepositFailureState ?, MoneyCore.DirectDepositFailureViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.DirectDepositFailureViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.DirectDepositFailureViewModel viewModel;
    MoneyCore.DirectDepositFailureState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI34DirectDepositFailureViewController_h */
