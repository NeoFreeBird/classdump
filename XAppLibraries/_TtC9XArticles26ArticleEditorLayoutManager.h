//
#ifndef _TtC9XArticles26ArticleEditorLayoutManager_h
#define _TtC9XArticles26ArticleEditorLayoutManager_h
@import Foundation;

#include "_TtC9XArticles24ArticleTextLayoutManager.h"

@class XArticles.ArticleTypography.RunStyles;

@interface XArticles.ArticleEditorLayoutManager : XArticles.ArticleTextLayoutManager { // (Swift)
    /* instance variables */
    XArticles.ArticleTypography.RunStyles styles;
}

/* instance methods */
- (void)drawBackgroundForGlyphRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range atPoint:(struct CGPoint { double x0; double x1; })point;
- (id)init;

@end

#endif /* _TtC9XArticles26ArticleEditorLayoutManager_h */
