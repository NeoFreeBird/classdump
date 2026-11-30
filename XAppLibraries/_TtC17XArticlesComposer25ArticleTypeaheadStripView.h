//
#ifndef _TtC17XArticlesComposer25ArticleTypeaheadStripView_h
#define _TtC17XArticlesComposer25ArticleTypeaheadStripView_h
@import Foundation;

@class UIView, XArticlesComposer.ArticleTypeaheadSuggestion _$scSg ->, _$s13XDesignSystem9SeparatorCMn, _$sSa -> XArticlesComposer.ArticleTypeaheadSuggestion, _$sSo11UIStackViewC, _$sSo12UIScrollViewC;

@interface XArticlesComposer.ArticleTypeaheadStripView : UIView { // (Swift)
    /* instance variables */
    XArticlesComposer.ArticleTypeaheadSuggestion _$scSg -> onSelect;
    Swift.Array -> XArticlesComposer.ArticleTypeaheadSuggestion suggestions;
    nominal type descriptor for XDesignSystem.Separator separator;
    __C.UIScrollView scrollView;
    __C.UIStackView stackView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC17XArticlesComposer25ArticleTypeaheadStripView_h */
