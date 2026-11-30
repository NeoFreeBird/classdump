//
#ifndef _TtC10CallScreen23CallChatMessageListView_h
#define _TtC10CallScreen23CallChatMessageListView_h
@import Foundation;

#include "UICollectionViewDelegateFlowLayout-Protocol.h"

@class CallModels.CallImageLoading, CallSharedUI.MessageListLayout, CallSharedUI.MessageListScrollCoordinator _$sySSGSg, Swift.Bool, UIView, _$s12CoreGraphics7CGFloatVMn, _$s5UIKit34UICollectionViewDiffableDataSourceCMn _$sySiSSGSg, _$sSD -> CallScreen.CallChatMessageRow _$s12CoreGraphics7CGFloatVMn, _$sSDySS CallScreen.CallChatMessageRow, _$sSa -> CallScreen.CallChatMessageRow ?, _$sSaySSG, _$sSo16UICollectionViewC, _$sSo7UIColorC, __C.CGSize;

@interface CallScreen.CallChatMessageListView : UIView <UICollectionViewDelegateFlowLayout> { // (Swift)
    /* instance variables */
    __C.UICollectionView collectionView;
    CallModels.CallImageLoading imageLoader;
    __C.UIColor bottomEdgeSurface;
    CallSharedUI.MessageListLayout layout;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource _$sySiSSGSg dataSource;
    [Swift.String] displayedRowIDs;
    Swift.Dictionary empty-list Swift.String CallScreen.CallChatMessageRow rowsByID;
    Swift.Array -> CallScreen.CallChatMessageRow ? pendingRows;
    Swift.Bool hasAppliedRows;
    Swift.Dictionary -> CallScreen.CallChatMessageRow nominal type descriptor for CoreGraphics.CGFloat heightCache;
    nominal type descriptor for CoreGraphics.CGFloat heightCacheWidth;
    __C.CGSize laidOutSize;
    CallSharedUI.MessageListScrollCoordinator _$sySSGSg $__lazy_storage_$_scrollCoordinator;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (struct CGSize { double x0; double x1; })collectionView:(id)view layout:(id)layout sizeForItemAtIndexPath:(id)path;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidScroll:(id)scroll;
- (_Bool)scrollViewShouldScrollToTop:(id)top;
- (void)scrollViewDidScrollToTop:(id)top;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC10CallScreen23CallChatMessageListView_h */
