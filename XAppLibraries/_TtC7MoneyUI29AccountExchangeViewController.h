//
#ifndef _TtC7MoneyUI29AccountExchangeViewController_h
#define _TtC7MoneyUI29AccountExchangeViewController_h
@import Foundation;

@class MoneyCore.AccountExchangeState ?, MoneyCore.AccountExchangeViewModel, MoneyUI.MoneyAttributeListView ?, MoneyUI.MoneyFittedView ?, MoneyUI.MoneyFooterButtonsView, MoneyUI.MoneyMessageView ?, MoneyUI.MoneyPinnedFooter ?, MoneyUI.MoneyXAccountButtonView, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSaySo7UILabelCG, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewCSg, _$syycSg;

@interface MoneyUI.AccountExchangeViewController : UIViewController { // (Swift)
    /* instance variables */
    (() -> ())? onFlowLockChange;
    MoneyCore.AccountExchangeViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIStackView contentStack;
    __C.UIActivityIndicatorView spinner;
    MoneyUI.MoneyFooterButtonsView buttons;
    MoneyUI.MoneyXAccountButtonView xAccountButton;
    __C.UIStackView xAccountRow;
    __C.UIStackView footer;
    MoneyUI.MoneyPinnedFooter ? $__lazy_storage_$_pinnedFooter;
    MoneyUI.MoneyMessageView ? messageView;
    MoneyUI.MoneyAttributeListView ? list;
    MoneyUI.MoneyFittedView ? listHolder;
    __C.UIView? headerView;
    [__C.UILabel] headerLabels;
    MoneyCore.AccountExchangeState ? shown;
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

#endif /* _TtC7MoneyUI29AccountExchangeViewController_h */
