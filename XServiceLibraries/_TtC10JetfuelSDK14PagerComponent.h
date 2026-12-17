//
#ifndef _TtC10JetfuelSDK14PagerComponent_h
#define _TtC10JetfuelSDK14PagerComponent_h
@import Foundation;

#include "UICollectionViewDelegate-Protocol.h"
#include "UIScrollViewDelegate-Protocol.h"

@class JetfuelSDK.JfPagerViewModel ?, JetfuelSDK.PagerComponent.PagerProps ?, JetfuelSDK.ScrollerItemId ?, JetfuelSDK.ViewContext, NSObject, _$sSi, _$sSiSg, _$sSo16UICollectionViewCSg;

@interface JetfuelSDK.PagerComponent : NSObject <UIScrollViewDelegate, UICollectionViewDelegate> { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    JetfuelSDK.JfPagerViewModel ? viewModel;
    __C.UICollectionView? $__lazy_storage_$_collectionView;
    JetfuelSDK.PagerComponent.PagerProps ? props;
    Swift.Int activePage;
    Swift.Int lastActivePageProp;
    Swift.Int? pendingTransitionEndPage;
    JetfuelSDK.ScrollerItemId ? transitionEndedItemId;
}

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (void)collectionView:(id)view didEndDisplayingCell:(id)cell forItemAtIndexPath:(id)path;
- (void)scrollViewDidEndScrollingAnimation:(id)animation;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)collectionView:(id)view willDisplayCell:(id)cell forItemAtIndexPath:(id)path;
- (id)init;

@end

#endif /* _TtC10JetfuelSDK14PagerComponent_h */
