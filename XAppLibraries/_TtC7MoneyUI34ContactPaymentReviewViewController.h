//
#ifndef _TtC7MoneyUI34ContactPaymentReviewViewController_h
#define _TtC7MoneyUI34ContactPaymentReviewViewController_h
@import Foundation;

@class MoneyCore.ContactPaymentReviewState ?, MoneyCore.ContactPaymentReviewViewModel, MoneyUI.MoneyConfirmationHeadingView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.ContactPaymentReviewViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.ContactPaymentReviewViewModel viewModel;
    MoneyUI.MoneyConfirmationHeadingView heading;
    MoneyCore.ContactPaymentReviewState ? shown;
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

#endif /* _TtC7MoneyUI34ContactPaymentReviewViewController_h */
