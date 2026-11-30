//
#ifndef _TtC17XArticlesComposerP33_5CD9C070DEA826BE5E5D1BBE849E9B0A20ArticleTableGridView_h
#define _TtC17XArticlesComposerP33_5CD9C070DEA826BE5E5D1BBE849E9B0A20ArticleTableGridView_h
@import Foundation;

@class UIView;

@interface XArticlesComposer.(ArticleTableGridView in _5CD9C070DEA826BE5E5D1BBE849E9B0A) : UIView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 onSizeChange;
    @40@0:8:16@24@32 onCommit;
    @40@0:8:16@24@32 size;
    @40@0:8:16@24@32 feedbackGenerator;
    @40@0:8:16@24@32 cellLayers;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)didPan:(id)pan;
- (void)didTap:(id)tap;

@end

#endif /* _TtC17XArticlesComposerP33_5CD9C070DEA826BE5E5D1BBE849E9B0A20ArticleTableGridView_h */
