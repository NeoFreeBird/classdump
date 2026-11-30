//
#ifndef _TtC15XArticlesEmbeds28ArticleLinkCardThumbnailView_h
#define _TtC15XArticlesEmbeds28ArticleLinkCardThumbnailView_h
@import Foundation;

@class UIView, XArticlesEmbeds.ArticleLinkCardSurfaceView, _$sSo11UIImageViewCSg, _$sSo7UILabelC, _$sSo7UILabelCSg;

@interface XArticlesEmbeds.ArticleLinkCardThumbnailView : UIView { // (Swift)
    /* instance variables */
    XArticlesEmbeds.ArticleLinkCardSurfaceView surfaceView;
    __C.UIImageView? thumbnailView;
    __C.UILabel? domainLabel;
    __C.UILabel titleLabel;
    __C.UILabel? descriptionLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC15XArticlesEmbeds28ArticleLinkCardThumbnailView_h */
