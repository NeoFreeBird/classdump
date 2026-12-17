//
#ifndef _TtC10JetfuelSDK16JfPagerViewModel_h
#define _TtC10JetfuelSDK16JfPagerViewModel_h
@import Foundation;

#include "UICollectionViewDataSourcePrefetching-Protocol.h"

@class JetfuelSDK.ConditionAtomObserver, JetfuelSDK.JFEnvironmentValues _$sz_SitcSg ->, JetfuelSDK.PagerComponent ?, JetfuelSDK.PagerDataDelegate ?, JetfuelSDK.PagerModel, JetfuelSDK.PaginationController, JetfuelSDK.SnapshotCoalescer, JetfuelSDK.VDOMRendererStore, JetfuelSDK.ViewContext, NSObject, Swift.Bool, _$s10Foundation3URLVMn ?, _$s10Foundation4DateVMn ?, _$s5UIKit34UICollectionViewDiffableDataSourceCMn _$sySi JetfuelSDK.ScrollerItemId ?, _$s7Combine9PublishedVMn _$sySa -> JetfuelSDK.PagerItem, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo16UICollectionViewC, _$sSo16UICollectionViewC5UIKitE16CellRegistrationVMn _$sy_ JetfuelSDK.PagerCell JetfuelSDK.ScrollerItemId ?;

@interface JetfuelSDK.JfPagerViewModel : NSObject <UICollectionViewDataSourcePrefetching> { // (Swift)
    /* instance variables */
    JetfuelSDK.PagerDataDelegate ? dataDelegate;
    JetfuelSDK.PaginationController pagination;
    JetfuelSDK.VDOMRendererStore rendererStore;
    JetfuelSDK.ViewContext context;
    JetfuelSDK.SnapshotCoalescer snapshotCoalescer;
    __C.UICollectionView collectionView;
    JetfuelSDK.PagerComponent ? pagerView;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> JetfuelSDK.PagerItem _items;
    nominal type descriptor for (extension in UIKit):__C.UICollectionView.CellRegistration  empty-list  first-element-marker  JetfuelSDK.PagerCell JetfuelSDK.ScrollerItemId ? cellRegistration;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource  empty-list Swift.Int JetfuelSDK.ScrollerItemId ? dataSource;
    JetfuelSDK.PagerModel pagerModel;
    nominal type descriptor for Foundation.Date ? lastUpdate;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    JetfuelSDK.ConditionAtomObserver pageConditionAtoms;
    nominal type descriptor for Foundation.URL ? feedURL;
    Swift.Bool isError;
    Swift.Bool isLoadingMore;
    Swift.Bool isRefreshing;
    JetfuelSDK.JFEnvironmentValues _$sz_SitcSg -> environmentCustomizer;
}

/* instance methods */
- (void)collectionView:(id)view prefetchItemsAtIndexPaths:(id)paths;
- (id)init;

@end

#endif /* _TtC10JetfuelSDK16JfPagerViewModel_h */
