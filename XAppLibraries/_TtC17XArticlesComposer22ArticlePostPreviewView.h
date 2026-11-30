//
#ifndef _TtC17XArticlesComposer22ArticlePostPreviewView_h
#define _TtC17XArticlesComposer22ArticlePostPreviewView_h
@import Foundation;

#include "_TtC17XArticlesComposer20ArticleTrayStackView.h"

@class _$sSS, _$sSo18NSLayoutConstraintCSg, _$sSo6UIViewCSg, _$sSo7UILabelC;

@interface XArticlesComposer.ArticlePostPreviewView : XArticlesComposer.ArticleTrayStackView { // (Swift)
    /* instance variables */
    Swift.String caption;
    __C.UILabel headerLabel;
    __C.UILabel captionLabel;
    __C.UILabel titleLabel;
    __C.UIView? cardView;
    __C.NSLayoutConstraint? cardHeightConstraint;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC17XArticlesComposer22ArticlePostPreviewView_h */
