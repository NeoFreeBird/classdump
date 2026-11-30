//
#ifndef _TtC9XArticles30ArticleReaderActionButtonsView_h
#define _TtC9XArticles30ArticleReaderActionButtonsView_h
@import Foundation;

@class UIView, XArticles.ArticleAppearance, _$s13XDesignSystem6ButtonCMn, _$syycSg;

@interface XArticles.ArticleReaderActionButtonsView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onListenTap;
    XArticles.ArticleAppearance appearance;
    nominal type descriptor for XDesignSystem.Button listenButton;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didTapListen;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XArticles30ArticleReaderActionButtonsView_h */
