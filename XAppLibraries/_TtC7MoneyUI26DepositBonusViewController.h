//
#ifndef _TtC7MoneyUI26DepositBonusViewController_h
#define _TtC7MoneyUI26DepositBonusViewController_h
@import Foundation;

@class MoneyCore.DepositBonusState ?, MoneyCore.DepositBonusViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.DepositBonusViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.DepositBonusViewModel viewModel;
    MoneyCore.DepositBonusState ? shownState;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI26DepositBonusViewController_h */
