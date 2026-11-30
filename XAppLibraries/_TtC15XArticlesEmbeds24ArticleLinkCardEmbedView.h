//
#ifndef _TtC15XArticlesEmbeds24ArticleLinkCardEmbedView_h
#define _TtC15XArticlesEmbeds24ArticleLinkCardEmbedView_h
@import Foundation;

@class NSString, UIView, XArticlesData.ArticleLinkCard ?, XArticlesEmbeds.ArticleLinkCardContentView, _$s10Foundation3URLVMn, _$s10Foundation3URLVMn _$scSg ->, _$sScTyyt _$ss5NeverOMn ?, _$sSo28TFNTwitterMediaImagePipelineC, _$syycSg;

@interface XArticlesEmbeds.ArticleLinkCardEmbedView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onHeightInvalidated;
    nominal type descriptor for Foundation.URL _$scSg -> onLinkTap;
    nominal type descriptor for Foundation.URL url;
    __C.TFNTwitterMediaImagePipeline imagePipeline;
    XArticlesData.ArticleLinkCard ? card;
    XArticlesEmbeds.ArticleLinkCardContentView contentView;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadTask;
}

@property (nonatomic, copy) NSString *accessibilityLabel;
@property (nonatomic, copy) NSString *accessibilityValue;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)layoutSubviews;
- (_Bool)accessibilityActivate;
- (void)didTap;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC15XArticlesEmbeds24ArticleLinkCardEmbedView_h */
