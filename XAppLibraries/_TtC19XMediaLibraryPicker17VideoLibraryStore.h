//
#ifndef _TtC19XMediaLibraryPicker17VideoLibraryStore_h
#define _TtC19XMediaLibraryPicker17VideoLibraryStore_h
@import Foundation;

#include "PHPhotoLibraryChangeObserver-Protocol.h"

@class NSObject, Swift.Bool, XMediaLibraryPicker.VideoLibraryAlbum ?, XMediaLibraryPicker.VideoLibraryStore.Change _$scSg ->, _$sSa -> XMediaLibraryPicker.VideoLibraryAlbum, _$sSi, _$sSo13PHFetchResultCySo7PHAssetCGSg, _$syycSg;

@interface XMediaLibraryPicker.VideoLibraryStore : NSObject <PHPhotoLibraryChangeObserver> { // (Swift)
    /* instance variables */
    XMediaLibraryPicker.VideoLibraryStore.Change _$scSg -> onChange;
    (() -> ())? onAlbumsChange;
    Swift.Array -> XMediaLibraryPicker.VideoLibraryAlbum albums;
    XMediaLibraryPicker.VideoLibraryAlbum ? selectedAlbum;
    __C.PHFetchResult<__C.PHAsset>? videos;
    Swift.Bool isObservingLibrary;
    Swift.Int albumsLoadGeneration;
}

/* instance methods */
- (void)photoLibraryDidChange:(id)change;
- (void)dealloc;
- (id)init;

@end

#endif /* _TtC19XMediaLibraryPicker17VideoLibraryStore_h */
