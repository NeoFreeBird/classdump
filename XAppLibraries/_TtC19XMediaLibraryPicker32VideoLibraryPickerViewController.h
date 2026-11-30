//
#ifndef _TtC19XMediaLibraryPicker32VideoLibraryPickerViewController_h
#define _TtC19XMediaLibraryPicker32VideoLibraryPickerViewController_h
@import Foundation;

#include "UICollectionViewDataSource-Protocol.h"
#include "UICollectionViewDataSourcePrefetching-Protocol.h"
#include "UICollectionViewDelegate-Protocol.h"

@class UIViewController, XMediaLibraryPicker.VideoLibraryAssetLoader, XMediaLibraryPicker.VideoLibraryAuthorization, XMediaLibraryPicker.VideoLibraryHeaderView, XMediaLibraryPicker.VideoLibraryMessageView, XMediaLibraryPicker.VideoLibraryPickerConfiguration, XMediaLibraryPicker.VideoLibraryPickerDelegate ?, XMediaLibraryPicker.VideoLibraryStore, XMediaLibraryPicker.VideoLibraryThumbnailLoader, _$sSo16UICollectionViewCSg, _$sSo25UIImpactFeedbackGeneratorC;

@interface XMediaLibraryPicker.VideoLibraryPickerViewController : UIViewController <UICollectionViewDataSourcePrefetching, UICollectionViewDelegate, UICollectionViewDataSource> { // (Swift)
    /* instance variables */
    XMediaLibraryPicker.VideoLibraryPickerDelegate ? delegate;
    XMediaLibraryPicker.VideoLibraryPickerConfiguration configuration;
    XMediaLibraryPicker.VideoLibraryStore store;
    XMediaLibraryPicker.VideoLibraryThumbnailLoader thumbnailLoader;
    XMediaLibraryPicker.VideoLibraryAssetLoader assetLoader;
    XMediaLibraryPicker.VideoLibraryHeaderView headerView;
    XMediaLibraryPicker.VideoLibraryMessageView messageView;
    __C.UIImpactFeedbackGenerator selectionFeedback;
    __C.UICollectionView? $__lazy_storage_$_collectionView;
    XMediaLibraryPicker.VideoLibraryAuthorization authorization;
}

@property (nonatomic, readonly) long long preferredStatusBarStyle;

/* instance methods */
- (void)collectionView:(id)view prefetchItemsAtIndexPaths:(id)paths;
- (void)collectionView:(id)view cancelPrefetchingForItemsAtIndexPaths:(id)paths;
- (_Bool)collectionView:(id)view shouldHighlightItemAtIndexPath:(id)path;
- (void)collectionView:(id)view didSelectItemAtIndexPath:(id)path;
- (void)collectionView:(id)view didEndDisplayingCell:(id)cell forItemAtIndexPath:(id)path;
- (long long)numberOfSectionsInCollectionView:(id)view;
- (long long)collectionView:(id)view numberOfItemsInSection:(long long)section;
- (id)collectionView:(id)view cellForItemAtIndexPath:(id)path;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)applicationDidBecomeActive;
- (void)fontSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC19XMediaLibraryPicker32VideoLibraryPickerViewController_h */
