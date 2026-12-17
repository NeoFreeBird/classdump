//
#ifndef _TtC7MoneyUI30TransactionsListViewController_h
#define _TtC7MoneyUI30TransactionsListViewController_h
@import Foundation;

#include "UICollectionViewDelegate-Protocol.h"

@class MoneyCore.TransactionsListState ?, MoneyCore.TransactionsListViewModel, MoneyUI.TransactionsEmptyView, Swift.Bool, UIViewController, _$s12CoreGraphics7CGFloatVMn leading_AA8trailingt, _$s5UIKit34UICollectionViewDiffableDataSourceCMn _$sySi MoneyUI.TransactionsListViewController.Item ?, _$s7Combine14AnyCancellableCMn ?, _$s8Dispatch0A8WorkItemCMn ?, _$sSo16UICollectionViewCSg, _$sSo16UIRefreshControlC, _$sSo23UIActivityIndicatorViewC;

@interface MoneyUI.TransactionsListViewController : UIViewController <UICollectionViewDelegate> { // (Swift)
    /* instance variables */
    MoneyCore.TransactionsListViewModel viewModel;
    __C.UICollectionView? $__lazy_storage_$_collectionView;
    nominal type descriptor for CoreGraphics.CGFloat leading_AA8trailingt sideInsets;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource  empty-list Swift.Int MoneyUI.TransactionsListViewController.Item ? $__lazy_storage_$_dataSource;
    __C.UIRefreshControl refreshControl;
    __C.UIActivityIndicatorView loadingView;
    MoneyUI.TransactionsEmptyView emptyView;
    MoneyCore.TransactionsListState ? shown;
    Swift.Bool rowsFollowAChoice;
    nominal type descriptor for Dispatch.DispatchWorkItem ? pendingWait;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)collectionView:(id)view willDisplayCell:(id)cell forItemAtIndexPath:(id)path;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI30TransactionsListViewController_h */
