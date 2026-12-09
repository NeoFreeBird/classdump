//
#ifndef _TtC9XArticlesP33_FAF07DD630B10EBE3EC596E25AC02F4F26ArticleEditorSelectionRect_h
#define _TtC9XArticlesP33_FAF07DD630B10EBE3EC596E25AC02F4F26ArticleEditorSelectionRect_h
@import Foundation;

@class UITextSelectionRect;

@interface XArticles.(ArticleEditorSelectionRect in _FAF07DD630B10EBE3EC596E25AC02F4F) : UITextSelectionRect { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 selectionRect;
    @40@0:8:16@24@32 height;
}

@property (nonatomic, readonly) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } rect;
@property (nonatomic, readonly) long long writingDirection;
@property (nonatomic, readonly) _Bool containsStart;
@property (nonatomic, readonly) _Bool containsEnd;
@property (nonatomic, readonly) _Bool isVertical;

/* instance methods */
- (id)init;

@end

#endif /* _TtC9XArticlesP33_FAF07DD630B10EBE3EC596E25AC02F4F26ArticleEditorSelectionRect_h */
