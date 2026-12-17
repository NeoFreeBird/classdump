//
#ifndef _TtC7MoneyUI32CheckDepositReviewViewController_h
#define _TtC7MoneyUI32CheckDepositReviewViewController_h
@import Foundation;

@class MoneyCore.CheckDepositReviewState ?, MoneyCore.CheckDepositReviewViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.CheckDepositReviewViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CheckDepositReviewViewModel viewModel;
    MoneyCore.CheckDepositReviewState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI32CheckDepositReviewViewController_h */
