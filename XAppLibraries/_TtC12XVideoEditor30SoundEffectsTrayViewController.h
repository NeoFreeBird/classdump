//
#ifndef _TtC12XVideoEditor30SoundEffectsTrayViewController_h
#define _TtC12XVideoEditor30SoundEffectsTrayViewController_h
@import Foundation;

#include "_TtC12XVideoEditor27MusicListTrayViewController.h"

@class XVideoEditor.MusicPager XVideoEditor.CatalogCategory, XVideoEditor.MusicSearch, _$s13XDesignSystem5InputCMn, _$s7Combine14AnyCancellableCMn ?;

@interface XVideoEditor.SoundEffectsTrayViewController : XVideoEditor.MusicListTrayViewController { // (Swift)
    /* instance variables */
    XVideoEditor.MusicPager XVideoEditor.CatalogCategory _categories;
    XVideoEditor.MusicSearch _search;
    nominal type descriptor for XDesignSystem.Input _searchInput;
    nominal type descriptor for Combine.AnyCancellable ? _searchSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC12XVideoEditor30SoundEffectsTrayViewController_h */
