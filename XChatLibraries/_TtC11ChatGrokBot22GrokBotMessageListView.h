//
#ifndef _TtC11ChatGrokBot22GrokBotMessageListView_h
#define _TtC11ChatGrokBot22GrokBotMessageListView_h
@import Foundation;

#include "UICollectionViewDelegateFlowLayout-Protocol.h"

@class CallSharedUI.MessageListScrollCoordinator _$sySSGSg, ChatGrokBot.GrokBotAttention, ChatGrokBot.GrokBotAttentionPillView, ChatGrokBot.GrokBotMcpAppInstanceCache ?, ChatGrokBot.GrokBotMessageListContent, ChatGrokBot.GrokBotMessageListContent ?, ChatGrokBot.GrokBotMessageListPlaceholderView, ChatGrokBot.GrokBotMessageListSizer ?, ChatGrokBot.GrokBotMessageListView.Style, ChatGrokBot.GrokBotMessageListViewListener ?, ChatGrokBot.GrokBotSharedMarkdownRendering ??, ChatUI.MessageListScrollToBottomButtonView, Swift.Bool, UIView, _$s5UIKit34UICollectionViewDiffableDataSourceCMn ChatGrokBot.GrokBotMessageListView.Section String?, _$s7Combine14AnyCancellableCMn ?, _$sSDySS ChatGrokBot.GrokBotMessageListRow, _$sSDySS _$s12CoreGraphics7CGFloatVMn, _$sSDySSSiG, _$sSSSg, _$sSaySSG, _$sShySSG, _$sSo16UICollectionViewC, _$sSo18NSLayoutConstraintCSg, _$sSo6UIViewCSg, _$syycSg, __C.CGSize;

@interface ChatGrokBot.GrokBotMessageListView : UIView <UICollectionViewDelegateFlowLayout> { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotMessageListViewListener ? listener;
    ChatGrokBot.GrokBotMessageListContent content;
    Swift.Bool offersAttentionPill;
    __C.UIView? trailingAccessoryView;
    Swift.Bool startsPinnedToBottom;
    ChatGrokBot.GrokBotMessageListView.Style style;
    (() -> ())? onDismissPull;
    __C.UICollectionView collectionView;
    ChatGrokBot.GrokBotAttentionPillView attentionPillView;
    ChatGrokBot.GrokBotMessageListPlaceholderView placeholderView;
    ChatUI.MessageListScrollToBottomButtonView scrollToBottomButton;
    ChatGrokBot.GrokBotSharedMarkdownRendering ?? $__lazy_storage_$_markdownRenders;
    ChatGrokBot.GrokBotMessageListSizer ? $__lazy_storage_$_sizer;
    CallSharedUI.MessageListScrollCoordinator _$sySSGSg $__lazy_storage_$_scrollCoordinator;
    ChatGrokBot.GrokBotMcpAppInstanceCache ? $__lazy_storage_$_mcpApps;
    ChatGrokBot.GrokBotAttention attention;
    __C.NSLayoutConstraint? attentionPillAboveScrollToBottomConstraint;
    __C.NSLayoutConstraint? attentionPillBesideScrollToBottomConstraint;
    __C.NSLayoutConstraint? accessoryBesideScrollToBottomConstraint;
    __C.NSLayoutConstraint? accessoryTrailingConstraint;
    __C.NSLayoutConstraint? attentionPillAvoidsAccessoryConstraint;
    ChatGrokBot.GrokBotMessageListContent ? contentAwaitingLayout;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource ChatGrokBot.GrokBotMessageListView.Section String? dataSource;
    [Swift.String] displayedItemIDs;
    Swift.Bool hasAppliedContent;
    ChatGrokBot.GrokBotMessageListContent ? heldContent;
    Swift.Dictionary empty-list Swift.String nominal type descriptor for CoreGraphics.CGFloat heightCache;
    [Swift.String : Swift.Int] hiddenRowIDCounts;
    Swift.Bool isAwaitingLoadedContent;
    Swift.Bool isShowingBottomScreenful;
    Swift.Bool isUnreadDividerRevealPending;
    Swift.Bool isWithinOlderPageThreshold;
    __C.CGSize lastSize;
    nominal type descriptor for Combine.AnyCancellable ? markdownRenderSubscription;
    Swift.String? olderPageStartRowID;
    Swift.Set<Swift.String> pendingHeightRefreshIDs;
    Swift.Dictionary empty-list Swift.String ChatGrokBot.GrokBotMessageListRow rowsByID;
    nominal type descriptor for Combine.AnyCancellable ? eventPosterFailureSubscription;
    nominal type descriptor for Combine.AnyCancellable ? fontSizeSubscription;
    nominal type descriptor for Combine.AnyCancellable ? signatureImageSubscription;
}

/* instance methods */
- (struct CGSize { double x0; double x1; })collectionView:(id)view layout:(id)layout sizeForItemAtIndexPath:(id)path;
- (void)collectionView:(id)view willDisplayCell:(id)cell forItemAtIndexPath:(id)path;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (_Bool)scrollViewShouldScrollToTop:(id)top;
- (void)scrollViewDidScrollToTop:(id)top;
- (void)scrollViewDidChangeAdjustedContentInset:(id)inset;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)handleScrollToBottomButtonTapped;

@end

#endif /* _TtC11ChatGrokBot22GrokBotMessageListView_h */
