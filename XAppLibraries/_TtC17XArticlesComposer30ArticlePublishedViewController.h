//
#ifndef _TtC17XArticlesComposer30ArticlePublishedViewController_h
#define _TtC17XArticlesComposer30ArticlePublishedViewController_h
@import Foundation;

@class UIViewController, XArticlesComposer.ArticleComposerContext, XArticlesComposer.ArticleComposerMediaLibrary, XArticlesComposer.ArticleComposerSummary, XArticlesComposer.ArticlePublishedViewController.State, XArticlesComposer.ArticlePublishedViewControllerDelegate ?, _$s13XDesignSystem6ButtonCMn, _$sSo15UIBarButtonItemCSg, _$sSo23UIActivityIndicatorViewC, _$sSo7UILabelC;

@interface XArticlesComposer.ArticlePublishedViewController : UIViewController { // (Swift)
    /* instance variables */
    XArticlesComposer.ArticlePublishedViewControllerDelegate ? delegate;
    XArticlesComposer.ArticleComposerContext context;
    XArticlesComposer.ArticleComposerSummary summary;
    XArticlesComposer.ArticleComposerMediaLibrary mediaLibrary;
    __C.UIActivityIndicatorView loadingIndicator;
    __C.UILabel messageLabel;
    nominal type descriptor for XDesignSystem.Button retryButton;
    __C.UIBarButtonItem? $__lazy_storage_$_shareItem;
    XArticlesComposer.ArticlePublishedViewController.State state;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)didTapEdit;
- (void)didTapShare;
- (void)didTapBody;
- (void)didTapRetry;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC17XArticlesComposer30ArticlePublishedViewController_h */
