//
#ifndef _TtC7MoneyUI30PaymentLinkClaimViewController_h
#define _TtC7MoneyUI30PaymentLinkClaimViewController_h
@import Foundation;

@class MoneyCore.PaymentLinkClaimState ?, MoneyCore.PaymentLinkClaimViewModel, MoneyUI.MoneyFooterButtonsView, MoneyUI.MoneyPinnedFooter ?, MoneyUI.MoneyXAccountButtonView, UIViewController, _$s13XDesignSystem10LinkedTextCMn, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo18NSLayoutConstraintCSg, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$sSo6UIViewCSgXw, _$sSo7UILabelC, _$syycSg;

@interface MoneyUI.PaymentLinkClaimViewController : UIViewController { // (Swift)
    /* instance variables */
    (() -> ())? onFlowLockChange;
    MoneyCore.PaymentLinkClaimViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIView page;
    __C.UIStackView summaryStack;
    __C.UIStackView noticeStack;
    __C.UIActivityIndicatorView spinner;
    MoneyUI.MoneyFooterButtonsView buttons;
    nominal type descriptor for XDesignSystem.LinkedText legalText;
    __C.UIStackView legalRow;
    __C.UILabel reasonLabel;
    __C.UIStackView reasonRow;
    MoneyUI.MoneyXAccountButtonView xAccountButton;
    __C.UIStackView xAccountRow;
    __C.UIStackView footer;
    MoneyUI.MoneyPinnedFooter ? $__lazy_storage_$_pinnedFooter;
    __C.NSLayoutConstraint? $__lazy_storage_$_pageMinimumHeight;
    __C.NSLayoutConstraint? $__lazy_storage_$_pageSmallestHeight;
    weak __C.UIView? offerWords;
    MoneyCore.PaymentLinkClaimState ? shown;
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

#endif /* _TtC7MoneyUI30PaymentLinkClaimViewController_h */
