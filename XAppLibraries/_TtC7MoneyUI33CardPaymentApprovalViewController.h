//
#ifndef _TtC7MoneyUI33CardPaymentApprovalViewController_h
#define _TtC7MoneyUI33CardPaymentApprovalViewController_h
@import Foundation;

@class MoneyCore.CardPaymentApprovalState ?, MoneyCore.CardPaymentApprovalViewModel, MoneyUI.MoneyAttributeListView ?, MoneyUI.MoneyFooterButtonsView, MoneyUI.MoneyPinnedFooter ?, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo18NSLayoutConstraintCSg, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewCSg, _$sSo7UILabelCSgXw;

@interface MoneyUI.CardPaymentApprovalViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.CardPaymentApprovalViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIStackView contentStack;
    __C.UIActivityIndicatorView spinner;
    MoneyUI.MoneyFooterButtonsView buttons;
    MoneyUI.MoneyPinnedFooter ? $__lazy_storage_$_pinnedFooter;
    __C.UIView? messageView;
    MoneyCore.CardPaymentApprovalState ? shown;
    MoneyUI.MoneyAttributeListView ? rowsView;
    __C.NSLayoutConstraint? rowsHeight;
    weak __C.UILabel? merchantLabel;
    weak __C.UILabel? amountLabel;
    weak __C.UILabel? amountCaptionLabel;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewDidLayoutSubviews;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)willMoveToParentViewController:(id)controller;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI33CardPaymentApprovalViewController_h */
