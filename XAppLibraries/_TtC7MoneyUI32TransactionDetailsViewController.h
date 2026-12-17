//
#ifndef _TtC7MoneyUI32TransactionDetailsViewController_h
#define _TtC7MoneyUI32TransactionDetailsViewController_h
@import Foundation;

@class MoneyCore.TransactionDetailsState ?, MoneyCore.TransactionDetailsViewModel, MoneyUI.MoneyFooterButtonsView, MoneyUI.MoneyPinnedFooter ?, Swift.Bool, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSDySS _$s13XDesignSystem6ButtonCMn, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewCSg;

@interface MoneyUI.TransactionDetailsViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.TransactionDetailsViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIStackView contentStack;
    __C.UIActivityIndicatorView spinner;
    __C.UIView? failureView;
    MoneyUI.MoneyFooterButtonsView actionButtons;
    MoneyUI.MoneyPinnedFooter ? $__lazy_storage_$_pinnedFooter;
    Swift.Dictionary empty-list Swift.String nominal type descriptor for XDesignSystem.Button headerButtons;
    MoneyCore.TransactionDetailsState ? shownState;
    Swift.Bool isLoading;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewDidLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI32TransactionDetailsViewController_h */
