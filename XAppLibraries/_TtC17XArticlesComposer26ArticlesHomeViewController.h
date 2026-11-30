//
#ifndef _TtC17XArticlesComposer26ArticlesHomeViewController_h
#define _TtC17XArticlesComposer26ArticlesHomeViewController_h
@import Foundation;

#include "UITableViewDelegate-Protocol.h"

@class UIViewController, XArticlesComposer.ArticleComposerContext, XArticlesComposer.ArticleComposerLifecycle, XArticlesComposer.ArticleComposerRoute ?, XArticlesComposer.ArticlesDetailHosting ?, XArticlesComposer.ArticlesHomePresentation, _$s13XDesignSystem6ButtonCMn, _$s5UIKit29UITableViewDiffableDataSourceCMn XArticlesComposer.ArticlesHomeViewController.Section String?, _$sSD -> XArticlesComposer.ArticleComposerLifecycle XArticlesComposer.ArticlesHomeViewController.ListState, _$sSa -> XArticlesComposer.ArticleDraftJournalEntry, _$sShySSG, _$sSo11NSHashTableC XArticlesComposer.ArticleComposerViewController, _$sSo11UITableViewC, _$sSo15UIBarButtonItemC, _$sSo15UIBarButtonItemCSg, _$sSo16UIRefreshControlC, _$sSo23UIActivityIndicatorViewC, _$sSo7NSTimerCSg, _$sSo7UILabelC;

@interface XArticlesComposer.ArticlesHomeViewController : UIViewController <UITableViewDelegate> { // (Swift)
    /* instance variables */
    __C.UIBarButtonItem filterBarButtonItem;
    XArticlesComposer.ArticleComposerContext context;
    __C.UIBarButtonItem? $__lazy_storage_$_createItem;
    __C.UITableView tableView;
    __C.UIRefreshControl refreshControl;
    __C.UILabel messageLabel;
    nominal type descriptor for XDesignSystem.Button retryButton;
    __C.UIActivityIndicatorView loadingIndicator;
    Swift.Dictionary -> XArticlesComposer.ArticleComposerLifecycle XArticlesComposer.ArticlesHomeViewController.ListState lists;
    XArticlesComposer.ArticlesDetailHosting ? detailHost;
    XArticlesComposer.ArticlesHomePresentation presentation;
    __C.NSHashTable XArticlesComposer.ArticleComposerViewController composers;
    Swift.Array -> XArticlesComposer.ArticleDraftJournalEntry unsavedEntries;
    Swift.Set<Swift.String> recoveringEntryIDs;
    __C.NSTimer? timestampTimer;
    XArticlesComposer.ArticleComposerRoute ? pendingRoute;
    XArticlesComposer.ArticleComposerLifecycle selectedLifecycle;
    nominal type descriptor for UIKit.UITableViewDiffableDataSource XArticlesComposer.ArticlesHomeViewController.Section String? $__lazy_storage_$_dataSource;
}

/* instance methods */
- (void)tableView:(id)view didSelectRowAtIndexPath:(id)path;
- (void)tableView:(id)view willDisplayCell:(id)cell forRowAtIndexPath:(id)path;
- (id)tableView:(id)view contextMenuConfigurationForRowAtIndexPath:(id)path point:(struct CGPoint { double x0; double x1; })point;
- (id)tableView:(id)view trailingSwipeActionsConfigurationForRowAtIndexPath:(id)path;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)didTapClose;
- (void)didTapCreate;
- (void)didPullToRefresh;
- (void)didTapRetry;
- (void)fontSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC17XArticlesComposer26ArticlesHomeViewController_h */
