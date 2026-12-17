//
#ifndef _TtC7MoneyUI19ActivitySectionView_h
#define _TtC7MoneyUI19ActivitySectionView_h
@import Foundation;

@class MoneyCore.ActivityViewModel, MoneyUI.ActivitySectionView.ShownList ?, MoneyUI.ActivitySheetBackdropView, MoneyUI.TransactionsEmptyView, MoneyUI.TransactionsHeaderView, Swift.Bool, UIView, _$s13XDesignSystem6ButtonCMn ?, _$s7Combine14AnyCancellableCMn ?, _$s8Dispatch0A8WorkItemCMn ?, _$sSSSg, _$sSa -> MoneyUI.TransactionRowView, _$sSaySSG, _$sSaySo6UIViewCG, _$sSo11UIStackViewC;

@interface MoneyUI.ActivitySectionView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.ActivityViewModel viewModel;
    MoneyUI.ActivitySheetBackdropView backdropView;
    __C.UIStackView contentStack;
    MoneyUI.TransactionsHeaderView headerView;
    __C.UIStackView rowStack;
    MoneyUI.TransactionsEmptyView emptyView;
    Swift.Array -> MoneyUI.TransactionRowView rowViews;
    [Swift.String] rowIDs;
    MoneyUI.ActivitySectionView.ShownList ? shownList;
    Swift.Bool rowsFollowAChoice;
    nominal type descriptor for Dispatch.DispatchWorkItem ? pendingWait;
    [__C.UIView] ghosts;
    nominal type descriptor for XDesignSystem.Button ? viewAllButton;
    Swift.String? viewAllTitle;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI19ActivitySectionView_h */
