//
#ifndef _TtC7MoneyUI35GrokTransactionSearchViewController_h
#define _TtC7MoneyUI35GrokTransactionSearchViewController_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class MoneyCore.GrokTransactionSearchState ?, MoneyCore.GrokTransactionSearchViewModel, MoneyUI.GrokOverviewView ?, Swift.Bool, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSaySS2id_ MoneyUI.TransactionRowView viewt, _$sSaySo18NSLayoutConstraintCG, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo23UIActivityIndicatorViewC, _$sSo7UILabelCSg;

@interface MoneyUI.GrokTransactionSearchViewController : UIViewController <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    __C.UIScrollView pageScrollView;
    MoneyCore.GrokTransactionSearchViewModel viewModel;
    __C.UIStackView stack;
    __C.UIActivityIndicatorView loadingView;
    MoneyCore.GrokTransactionSearchState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    [__C.NSLayoutConstraint] sideConstraints;
    Swift.Bool isNearTheEnd;
    MoneyUI.GrokOverviewView ? overviewView;
    Swift.Array empty-list Swift.Stringid first-element-marker  MoneyUI.TransactionRowView viewt rowViews;
    __C.UILabel? messageLabel;
    __C.UIActivityIndicatorView pageSpinner;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)textSizeDidChange;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI35GrokTransactionSearchViewController_h */
