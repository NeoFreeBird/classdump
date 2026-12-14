//
#ifndef _TtC9ChatEmail19EmailHighlightsCell_h
#define _TtC9ChatEmail19EmailHighlightsCell_h
@import Foundation;

#include "UICollectionViewDelegate-Protocol.h"

@class ChatEmail.EmailHighlightsCellListener ?, ChatUI.ChatColorProviding ?, UITableViewCell, _$s5UIKit34UICollectionViewDiffableDataSourceCMn _$sySiSSGSg, _$sSDySS ChatEmail.EmailHighlightCardViewModel, _$sSo16UICollectionViewC, _$sSo7UILabelC;

@interface ChatEmail.EmailHighlightsCell : UITableViewCell <UICollectionViewDelegate> { // (Swift)
    /* instance variables */
    ChatEmail.EmailHighlightsCellListener ? listener;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource _$sySiSSGSg $__lazy_storage_$_dataSource;
    __C.UICollectionView collectionView;
    __C.UILabel titleLabel;
    Swift.Dictionary empty-list Swift.String ChatEmail.EmailHighlightCardViewModel cardsByID;
    ChatUI.ChatColorProviding ? colorProvider;
}

/* instance methods */
- (void)collectionView:(id)view didSelectItemAtIndexPath:(id)path;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (struct CGSize { double x0; double x1; })systemLayoutSizeFittingSize:(struct CGSize { double x0; double x1; })size withHorizontalFittingPriority:(float)priority verticalFittingPriority:(float)priority;

@end

#endif /* _TtC9ChatEmail19EmailHighlightsCell_h */
