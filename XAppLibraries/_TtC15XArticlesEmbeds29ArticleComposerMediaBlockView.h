//
#ifndef _TtC15XArticlesEmbeds29ArticleComposerMediaBlockView_h
#define _TtC15XArticlesEmbeds29ArticleComposerMediaBlockView_h
@import Foundation;

@class TweetMediaAttachments.MultiMediaView, UIView, XArticlesComposer.ArticleComposerMediaLibrary, XArticlesComposer.ArticleComposerMediaLibrary.Observation ?, XArticlesEmbeds.ArticleComposerMediaBlockView.Source, _$sSa -> XArticlesEmbeds.ArticleComposerMediaBlockView.Tile, _$syycSg;

@interface XArticlesEmbeds.ArticleComposerMediaBlockView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onHeightInvalidated;
    XArticlesEmbeds.ArticleComposerMediaBlockView.Source source;
    XArticlesComposer.ArticleComposerMediaLibrary library;
    TweetMediaAttachments.MultiMediaView multiMediaView;
    Swift.Array -> XArticlesEmbeds.ArticleComposerMediaBlockView.Tile tiles;
    XArticlesComposer.ArticleComposerMediaLibrary.Observation ? observation;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC15XArticlesEmbeds29ArticleComposerMediaBlockView_h */
