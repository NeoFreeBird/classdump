//
#ifndef _TtC9XArticles35ArticleReaderCollectionViewDelegate_h
#define _TtC9XArticles35ArticleReaderCollectionViewDelegate_h
@import Foundation;

#include "UICollectionViewDelegate-Protocol.h"

@class NSObject, _$sySo20UICollectionViewCellCcSg, _$syycSg;

@interface XArticles.ArticleReaderCollectionViewDelegate : NSObject <UICollectionViewDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onWillBeginDragging;
    (() -> ())? onDidScroll;
    (() -> ())? onDidEndDragging;
    (() -> ())? onDidEndDecelerating;
    ((__C.UICollectionViewCell) -> ())? onWillDisplayCell;
}

/* instance methods */
- (void)collectionView:(id)view willDisplayCell:(id)cell forItemAtIndexPath:(id)path;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (id)init;

@end

#endif /* _TtC9XArticles35ArticleReaderCollectionViewDelegate_h */
