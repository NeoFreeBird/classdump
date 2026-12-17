//
#ifndef _TtC7MoneyUI38OpenBankingAuthorizationViewController_h
#define _TtC7MoneyUI38OpenBankingAuthorizationViewController_h
@import Foundation;

@class MoneyCore.OpenBankingAuthorizationState ?, MoneyCore.OpenBankingAuthorizationViewModel, MoneyCore.OpenBankingPage ?, MoneyUI.MoneyAttributeListView ?, MoneyUI.MoneyFooterButtonsView, MoneyUI.MoneyPinnedFooter ?, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSaySo7UILabelCG, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo18NSLayoutConstraintCSg, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewCSg;

@interface MoneyUI.OpenBankingAuthorizationViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.OpenBankingAuthorizationViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIStackView contentStack;
    __C.UIActivityIndicatorView spinner;
    MoneyUI.MoneyFooterButtonsView buttons;
    MoneyUI.MoneyPinnedFooter ? $__lazy_storage_$_pinnedFooter;
    __C.UIView? messageView;
    [__C.UILabel] headerLabels;
    MoneyCore.OpenBankingAuthorizationState ? shown;
    MoneyCore.OpenBankingPage ? shownPage;
    MoneyUI.MoneyAttributeListView ? rowsView;
    __C.NSLayoutConstraint? rowsHeight;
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

#endif /* _TtC7MoneyUI38OpenBankingAuthorizationViewController_h */
