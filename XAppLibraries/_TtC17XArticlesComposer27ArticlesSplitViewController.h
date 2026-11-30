//
#ifndef _TtC17XArticlesComposer27ArticlesSplitViewController_h
#define _TtC17XArticlesComposer27ArticlesSplitViewController_h
@import Foundation;

@class Swift.Bool, UIViewController, XArticlesComposer.ArticleComposerContext, XArticlesComposer.ArticlesEmptyDetailViewController, XArticlesComposer.ArticlesHomeViewController, _$s13XDesignSystem9SeparatorCMn, _$sSa -> _$s10Foundation21NSKeyValueObservationCMn, _$sSo15UIBarButtonItemCSg, _$sSo16UIViewControllerCSg;

@interface XArticlesComposer.ArticlesSplitViewController : UIViewController { // (Swift)
    /* instance variables */
    XArticlesComposer.ArticleComposerContext context;
    XArticlesComposer.ArticlesHomeViewController home;
    XArticlesComposer.ArticlesEmptyDetailViewController emptyDetail;
    nominal type descriptor for XDesignSystem.Separator separator;
    __C.UIBarButtonItem? $__lazy_storage_$_createItem;
    __C.UIBarButtonItem? $__lazy_storage_$_focusItem;
    __C.UIViewController? detail;
    Swift.Bool isFocusModePreferred;
    Swift.Array -> nominal type descriptor for Foundation.NSKeyValueObservation navigationObservations;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidLayoutSubviews;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (void)traitCollectionDidChange:(id)change;
- (void)didTapCreate;
- (void)didTapFocus;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC17XArticlesComposer27ArticlesSplitViewController_h */
