//
#ifndef _TtC9XArticles22ArticleSummaryCardView_h
#define _TtC9XArticles22ArticleSummaryCardView_h
@import Foundation;

@class UIView, XArticles.ArticleAppearance, XArticles.ArticleMarkdownHostView, XArticles.ArticleSummaryCardView.BodyContent, XArticles.ArticleSummaryHeaderView, XArticles.ArticleSummarySkeletonView, _$sSo7UILabelC, _$syycSg;

@interface XArticles.ArticleSummaryCardView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onHeightInvalidated;
    XArticles.ArticleAppearance appearance;
    XArticles.ArticleSummaryHeaderView headerView;
    XArticles.ArticleSummarySkeletonView skeletonView;
    XArticles.ArticleMarkdownHostView markdownView;
    __C.UILabel failureLabel;
    XArticles.ArticleSummaryCardView.BodyContent bodyContent;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)applyAppearance;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XArticles22ArticleSummaryCardView_h */
