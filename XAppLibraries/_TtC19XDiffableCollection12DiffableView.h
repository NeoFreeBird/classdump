//
#ifndef _TtC19XDiffableCollection12DiffableView_h
#define _TtC19XDiffableCollection12DiffableView_h
@import Foundation;

#include "UICollectionViewDataSourcePrefetching-Protocol.h"
#include "UICollectionViewDelegate-Protocol.h"

@class Swift.Bool, UIView, _$s5UIKit34UICollectionViewDiffableDataSourceCMn XDiffableCollection.DiffableID _$sABGSg ->, _$sSD -> XDiffableCollection.DiffableID XDiffableCollection.AnyItem, _$sSD -> XDiffableCollection.DiffableID XDiffableCollection.AnySupplementaryRegistration, _$sSD -> XDiffableCollection.DiffableID XDiffableCollection.InsertionAnimation, _$sSD -> XDiffableCollection.DiffableID XDiffableCollection.Section, _$sSDySO XDiffableCollection.AnyCellRegistration, _$sSDySOSo20UICollectionViewCellCG, _$sSa -> XDiffableCollection.DiffableID, _$sShySSG, _$sSo11NSHashTableCySo20UICollectionViewCellCG, _$sSo16UICollectionViewCSg, _$sSo20UIScrollViewDelegate_pSgXw;

@interface XDiffableCollection.DiffableView : UIView <UICollectionViewDataSourcePrefetching, UICollectionViewDelegate> { // (Swift)
    /* instance variables */
    __C.UICollectionView? $__lazy_storage_$_collectionView;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource XDiffableCollection.DiffableID _$sABGSg -> $__lazy_storage_$_dataSource;
    Swift.Dictionary -> XDiffableCollection.DiffableID XDiffableCollection.AnyItem itemsByID;
    Swift.Dictionary empty-list Swift.ObjectIdentifier XDiffableCollection.AnyCellRegistration registrationByCellType;
    Swift.Dictionary -> XDiffableCollection.DiffableID XDiffableCollection.Section sectionByID;
    Swift.Array -> XDiffableCollection.DiffableID sectionOrder;
    Swift.Set<Swift.String> registeredBackgroundKinds;
    Swift.Dictionary -> XDiffableCollection.DiffableID XDiffableCollection.AnySupplementaryRegistration supplementaryRegistrationBySection;
    Swift.Bool hasAppliedOnce;
    Swift.Dictionary -> XDiffableCollection.DiffableID XDiffableCollection.InsertionAnimation pendingInsertionAnimationsByID;
    __C.NSHashTable<__C.UICollectionViewCell> insertionAnimatingCells;
    [Swift.ObjectIdentifier : __C.UICollectionViewCell] templateCellsByType;
    weak __C.UIScrollViewDelegate? scrollViewDelegate;
}

/* instance methods */
- (void)collectionView:(id)view prefetchItemsAtIndexPaths:(id)paths;
- (void)collectionView:(id)view cancelPrefetchingForItemsAtIndexPaths:(id)paths;
- (void)collectionView:(id)view didSelectItemAtIndexPath:(id)path;
- (void)collectionView:(id)view willDisplayCell:(id)cell forItemAtIndexPath:(id)path;
- (void)collectionView:(id)view didEndDisplayingCell:(id)cell forItemAtIndexPath:(id)path;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewWillBeginDecelerating:(id)decelerating;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)scrollViewDidEndScrollingAnimation:(id)animation;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC19XDiffableCollection12DiffableView_h */
