//
#ifndef _TtC9XArticles24ArticleReaderMetaRowView_h
#define _TtC9XArticles24ArticleReaderMetaRowView_h
@import Foundation;

@class UIView, _$s13XDesignSystem6ButtonCMn, _$sSSSg, _$sSo7UILabelC, _$syycSg;

@interface XArticles.ArticleReaderMetaRowView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onSummaryTap;
    Swift.String? readingTime;
    __C.UILabel readingTimeLabel;
    nominal type descriptor for XDesignSystem.Button summaryButton;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didTapSummary;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XArticles24ArticleReaderMetaRowView_h */
