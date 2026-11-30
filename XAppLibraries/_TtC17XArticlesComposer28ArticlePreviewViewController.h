//
#ifndef _TtC17XArticlesComposer28ArticlePreviewViewController_h
#define _TtC17XArticlesComposer28ArticlePreviewViewController_h
@import Foundation;

@class UIViewController, XArticles.ArticleReaderViewController, XArticlesComposer.ArticleComposerContext, XArticlesComposer.ArticleComposerEmbedProviding, XArticlesComposer.ArticleComposerLifecycle, _$sSo15UIBarButtonItemCSg, _$syycSg;

@interface XArticlesComposer.ArticlePreviewViewController : UIViewController { // (Swift)
    /* instance variables */
    (() -> ())? onPublish;
    XArticlesComposer.ArticleComposerContext context;
    XArticlesComposer.ArticleComposerLifecycle lifecycle;
    XArticlesComposer.ArticleComposerEmbedProviding embedProvider;
    XArticles.ArticleReaderViewController reader;
    __C.UIBarButtonItem? $__lazy_storage_$_publishItem;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)didTapPublish;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC17XArticlesComposer28ArticlePreviewViewController_h */
