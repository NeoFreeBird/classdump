//
#ifndef _TtC17XArticlesComposer16ArticleCoverView_h
#define _TtC17XArticlesComposer16ArticleCoverView_h
@import Foundation;

@class Swift.Bool, UIView, XArticlesComposer.ArticleCoverMenuControl, XArticlesComposer.ArticleCoverView.Content, _$sScTyyt _$ss5NeverOMn ?, _$sSo11UIImageViewC, _$sSo11UIStackViewC, _$sSo14UIProgressViewC, _$sSo6UIMenuCSgycSg, _$sSo6UIViewC, _$sSo7UIImageCSg _$s14TFSTwitterCore18TwitterEntityMediaCMn _$sYacSg, _$sSo7UILabelC;

@interface XArticlesComposer.ArticleCoverView : UIView { // (Swift)
    /* instance variables */
    __C.UIImage? nominal type descriptor for TFSTwitterCore.TwitterEntityMedia _$sYacSg imageLoader;
    (() -> __C.UIMenu?)? menuProvider;
    Swift.Bool isInset;
    __C.UIImageView imageView;
    __C.UIImageView iconView;
    __C.UILabel titleLabel;
    __C.UILabel recommendationLabel;
    __C.UIStackView placeholderStackView;
    __C.UIView dimmingView;
    __C.UIProgressView progressView;
    __C.UILabel failureLabel;
    XArticlesComposer.ArticleCoverMenuControl menuControl;
    XArticlesComposer.ArticleCoverView.Content content;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? remoteImageTask;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)fontSizeDidChange;

@end

#endif /* _TtC17XArticlesComposer16ArticleCoverView_h */
