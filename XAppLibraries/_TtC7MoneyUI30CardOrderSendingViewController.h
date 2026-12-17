//
#ifndef _TtC7MoneyUI30CardOrderSendingViewController_h
#define _TtC7MoneyUI30CardOrderSendingViewController_h
@import Foundation;

@class MoneyCore.CardOrderSendingState ?, MoneyCore.CardOrderSendingViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSo7UILabelCSgXw, _$syycSg;

@interface MoneyUI.CardOrderSendingViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CardOrderSendingViewModel viewModel;
    MoneyCore.CardOrderSendingState ? shown;
    weak __C.UILabel? messageLabel;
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

#endif /* _TtC7MoneyUI30CardOrderSendingViewController_h */
