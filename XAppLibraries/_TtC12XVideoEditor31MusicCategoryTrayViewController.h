//
#ifndef _TtC12XVideoEditor31MusicCategoryTrayViewController_h
#define _TtC12XVideoEditor31MusicCategoryTrayViewController_h
@import Foundation;

#include "_TtC12XVideoEditor27MusicListTrayViewController.h"

@class XVideoEditor.CatalogCategory, XVideoEditor.MusicPager XVideoEditor.CatalogSong;

@interface XVideoEditor.MusicCategoryTrayViewController : XVideoEditor.MusicListTrayViewController { // (Swift)
    /* instance variables */
    XVideoEditor.CatalogCategory _category;
    XVideoEditor.MusicPager XVideoEditor.CatalogSong _songs;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC12XVideoEditor31MusicCategoryTrayViewController_h */
