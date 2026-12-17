//
#ifndef _TtC7MoneyUI31MoneySettingsListViewController_h
#define _TtC7MoneyUI31MoneySettingsListViewController_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class MoneyUI.MoneyPinnedFooter ?, MoneyUI.MoneySettingsListViewController.TimelineColumnContent, MoneyUI.TransactionsEmptyView, Swift.Bool, UIViewController, _$s12CoreGraphics7CGFloatVMn, _$s13XDesignSystem9ListItemsCMn, _$sSo12UIScrollViewC, _$sSo16UIRefreshControlC, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewCSg, _$syycSg;

@interface MoneyUI.MoneySettingsListViewController : UIViewController <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.ListItems list;
    (() -> ())? onRefresh;
    __C.UIScrollView scrollView;
    __C.UIActivityIndicatorView loadingView;
    __C.UIRefreshControl refreshControl;
    MoneyUI.TransactionsEmptyView emptyView;
    __C.UIView? headerView;
    __C.UIView? pinnedHeaderView;
    MoneyUI.MoneyPinnedFooter ? pinnedFooter;
    Swift.Bool isRefreshing;
    MoneyUI.MoneySettingsListViewController.TimelineColumnContent timelineColumnContent;
    nominal type descriptor for CoreGraphics.CGFloat coveredBottomHeight;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)willMoveToParentViewController:(id)controller;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI31MoneySettingsListViewController_h */
