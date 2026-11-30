//
#ifndef _TtC15XArticlesEmbeds24ArticleRepliesHeaderView_h
#define _TtC15XArticlesEmbeds24ArticleRepliesHeaderView_h
@import Foundation;

@class UIView, XArticlesEmbeds.ArticleRepliesHeaderView.Bar ?, _$sSo7UILabelC, _$syycSg;

@interface XArticlesEmbeds.ArticleRepliesHeaderView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onHeightInvalidated;
    (() -> ())? onSortTap;
    (() -> ())? onQuotesTap;
    __C.UILabel titleLabel;
    XArticlesEmbeds.ArticleRepliesHeaderView.Bar ? bar;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC15XArticlesEmbeds24ArticleRepliesHeaderView_h */
