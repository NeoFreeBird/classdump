//
#ifndef _TtC7MoneyUI26XPayCheckoutViewController_h
#define _TtC7MoneyUI26XPayCheckoutViewController_h
@import Foundation;

@class MoneyCore.XPayCheckoutState ?, MoneyCore.XPayCheckoutViewModel, MoneyUI.MoneyMessageView ?, MoneyUI.MoneyPinnedFooter ?, MoneyUI.MoneyXAccountButtonView, MoneyUI.XPayCheckoutAccountCardView, MoneyUI.XPayCheckoutDetailCardView, MoneyUI.XPayCheckoutDoneView ?, MoneyUI.XPayCheckoutFooterView, MoneyUI.XPayCheckoutHeroView, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo18NSLayoutConstraintCSg, _$sSo23UIActivityIndicatorViewC;

@interface MoneyUI.XPayCheckoutViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.XPayCheckoutViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIStackView contentStack;
    __C.UIActivityIndicatorView spinner;
    __C.UIStackView warningHolder;
    MoneyUI.XPayCheckoutHeroView heroView;
    __C.UIStackView cardsStack;
    MoneyUI.MoneyXAccountButtonView xAccountButton;
    __C.UIStackView xAccountRow;
    MoneyUI.XPayCheckoutAccountCardView accountCard;
    MoneyUI.XPayCheckoutDetailCardView emailCard;
    MoneyUI.XPayCheckoutDetailCardView shipToCard;
    MoneyUI.XPayCheckoutFooterView footer;
    MoneyUI.MoneyPinnedFooter ? $__lazy_storage_$_pinnedFooter;
    __C.NSLayoutConstraint? minimumHeight;
    MoneyUI.MoneyMessageView ? messageView;
    MoneyUI.XPayCheckoutDoneView ? doneView;
    MoneyCore.XPayCheckoutState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)willMoveToParentViewController:(id)controller;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI26XPayCheckoutViewController_h */
