//
#ifndef _TtC7MoneyUI42ScheduledPaymentConfirmationViewController_h
#define _TtC7MoneyUI42ScheduledPaymentConfirmationViewController_h
@import Foundation;

@class MoneyCore.ScheduledPaymentConfirmationViewModel, MoneyUI.MoneyConfirmationHeadingView, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSo7UILabelC, _$syycSg;

@interface MoneyUI.ScheduledPaymentConfirmationViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.ScheduledPaymentConfirmationViewModel viewModel;
    MoneyUI.MoneyConfirmationHeadingView heading;
    __C.UILabel disclaimerLabel;
    Swift.Bool isSending;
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

#endif /* _TtC7MoneyUI42ScheduledPaymentConfirmationViewController_h */
