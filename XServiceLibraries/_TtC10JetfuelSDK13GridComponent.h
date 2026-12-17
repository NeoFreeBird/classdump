//
#ifndef _TtC10JetfuelSDK13GridComponent_h
#define _TtC10JetfuelSDK13GridComponent_h
@import Foundation;

#include "UICollectionViewDataSource-Protocol.h"
#include "UICollectionViewDelegate-Protocol.h"

@class JetfuelSDK.GridCollectionViewLayout, JetfuelSDK.JFEdgeInsets ?, JetfuelSDK.ViewContext, NSObject, Swift.Bool, _$s7Combine14AnyCancellableCMn ?, _$sSa -> JetfuelSDK.GridComponent.GridProps.ResolvedGridRow ?, _$sSa -> JetfuelSDK.GridRowModel, _$sSa -> _$s12CoreGraphics7CGFloatVMn, _$sSi, _$sSo16UICollectionViewCSg;

@interface JetfuelSDK.GridComponent : NSObject <UICollectionViewDataSource, UICollectionViewDelegate> { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    JetfuelSDK.GridCollectionViewLayout layout;
    __C.UICollectionView? $__lazy_storage_$_collectionView;
    Swift.Array -> JetfuelSDK.GridRowModel rows;
    Swift.Array -> nominal type descriptor for CoreGraphics.CGFloat columnWidths;
    Swift.Int totalColumns;
    Swift.Array -> JetfuelSDK.GridComponent.GridProps.ResolvedGridRow ? prevResolvedRows;
    Swift.Bool subscribeToEnv;
    nominal type descriptor for Combine.AnyCancellable ? envCancellable;
    nominal type descriptor for Combine.AnyCancellable ? safeAreaCancellable;
    JetfuelSDK.JFEdgeInsets ? previousSafeArea;
}

/* instance methods */
- (long long)numberOfSectionsInCollectionView:(id)view;
- (long long)collectionView:(id)view numberOfItemsInSection:(long long)section;
- (id)collectionView:(id)view cellForItemAtIndexPath:(id)path;
- (void)collectionView:(id)view willDisplayCell:(id)cell forItemAtIndexPath:(id)path;
- (void)collectionView:(id)view didEndDisplayingCell:(id)cell forItemAtIndexPath:(id)path;
- (id)init;

@end

#endif /* _TtC10JetfuelSDK13GridComponent_h */
