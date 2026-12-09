//
#ifndef _TtC14T1TwitterSwiftP33_3EBB8E6258BC03E5188A22E01FF82B1C33ArticlePostTimelineViewController_h
#define _TtC14T1TwitterSwiftP33_3EBB8E6258BC03E5188A22E01FF82B1C33ArticlePostTimelineViewController_h
@import Foundation;

@class TFNItemsDataViewController;

@interface T1TwitterSwift.(ArticlePostTimelineViewController in _3EBB8E6258BC03E5188A22E01FF82B1C) : TFNItemsDataViewController { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *onWillDisplayStatusCell;
    NSNumber"16@0:8 *post;
    NSNumber"16@0:8 *account;
    NSNumber"16@0:8 *scribeContext;
    NSNumber"16@0:8 *$__lazy_storage_$_statusAdapter;
}

/* instance methods */
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)update:(_Bool)update;
- (id)tableViewCellForItem:(id)item atIndexPath:(id)path;
- (void)willDisplayCell:(id)cell forItem:(id)item atIndexPath:(id)path;
- (id)scribe;
- (id)scribePage;
- (id)scribeSection;
- (id)scribeComponent;
- (id)initWithCollectionViewLayout:(id)layout isDiffableDataSourcesEnabled:(_Bool)enabled;
- (id)initWithCollectionViewLayout:(id)layout;

@end

#endif /* _TtC14T1TwitterSwiftP33_3EBB8E6258BC03E5188A22E01FF82B1C33ArticlePostTimelineViewController_h */
