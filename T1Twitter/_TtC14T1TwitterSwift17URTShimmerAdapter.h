//
#ifndef _TtC14T1TwitterSwift17URTShimmerAdapter_h
#define _TtC14T1TwitterSwift17URTShimmerAdapter_h
@import Foundation;

@class TFNItemsDataViewAdapter, _$sSo7UIColorCSg;

@interface T1TwitterSwift.URTShimmerAdapter : TFNItemsDataViewAdapter { // (Swift)
    /* instance variables */
    __C.UIColor? replyPlaceholderColor;
}

/* instance methods */
- (double)dataViewController:(id)controller estimatedTableViewHeightForItem:(id)item withOptions:(id)options atIndexPath:(id)path;
- (double)dataViewController:(id)controller tableViewHeightForItem:(id)item withOptions:(id)options atIndexPath:(id)path;
- (id)dataViewController:(id)controller tableViewCellForItem:(id)item withOptions:(id)options atIndexPath:(id)path;
- (unsigned long long)dataViewController:(id)controller sectionBreaksForIndexPath:(id)path;
- (struct CGSize { double x0; double x1; })dataViewController:(id)controller collectionViewSizeForItem:(id)item constrainedToSize:(struct CGSize { double x0; double x1; })size withOptions:(id)options atIndexPath:(id)path;
- (id)dataViewController:(id)controller collectionViewCellForItem:(id)item withOptions:(id)options atIndexPath:(id)path;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift17URTShimmerAdapter_h */
