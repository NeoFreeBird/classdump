//
#ifndef _TtC12XVideoEditor30SoundEffectsTrayViewController_h
#define _TtC12XVideoEditor30SoundEffectsTrayViewController_h
@import Foundation;

#include "_TtC12XVideoEditor27MusicListTrayViewController.h"

@class XVideoEditor.MusicPager XVideoEditor.CatalogCategory;

@interface XVideoEditor.SoundEffectsTrayViewController : XVideoEditor.MusicListTrayViewController { // (Swift)
    /* instance variables */
    XVideoEditor.MusicPager XVideoEditor.CatalogCategory _categories;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC12XVideoEditor30SoundEffectsTrayViewController_h */
