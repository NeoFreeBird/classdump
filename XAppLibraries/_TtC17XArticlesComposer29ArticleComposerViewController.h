//
#ifndef _TtC17XArticlesComposer29ArticleComposerViewController_h
#define _TtC17XArticlesComposer29ArticleComposerViewController_h
@import Foundation;

@class NSArray, Swift.Bool, UIViewController, XArticles.ArticleEditorTextView, XArticles.ArticleEditorTitleView, XArticlesComposer.ArticleBlockTrayPresenter ?, XArticlesComposer.ArticleComposerContext, XArticlesComposer.ArticleComposerEmbedProviding ?, XArticlesComposer.ArticleComposerMediaLibrary, XArticlesComposer.ArticleComposerMediaLibrary.Observation ?, XArticlesComposer.ArticleComposerSaveStatus, XArticlesComposer.ArticleComposerStatusTitleView, XArticlesComposer.ArticleComposerViewController.Source, XArticlesComposer.ArticleComposerViewController.State, XArticlesComposer.ArticleComposerViewControllerDelegate ?, XArticlesComposer.ArticleCoverView, XArticlesComposer.ArticleDraftJournalEntry ?, XArticlesComposer.ArticleFormatBar, XArticlesComposer.ArticleLinkStripView, XArticlesComposer.ArticleTypeaheadStripView, _$s13XDesignSystem6ButtonCMn, _$sScTyyt _$ss5NeverOMn ?, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo18NSLayoutConstraintCSg, _$sSo23UIActivityIndicatorViewC, _$sSo25UIImpactFeedbackGeneratorC, _$sSo6UIViewC, _$sSo7NSTimerCSg, _$sSo7UILabelC;

@interface XArticlesComposer.ArticleComposerViewController : UIViewController { // (Swift)
    /* instance variables */
    XArticlesComposer.ArticleComposerViewControllerDelegate ? delegate;
    Swift.Bool showsPreviewOnLoad;
    XArticlesComposer.ArticleComposerContext context;
    XArticlesComposer.ArticleComposerViewController.Source source;
    __C.UIStackView chromeStackView;
    __C.UILabel limitBannerLabel;
    __C.UIView limitBannerView;
    __C.UIScrollView scrollView;
    __C.UIStackView contentStackView;
    XArticlesComposer.ArticleCoverView coverView;
    XArticlesComposer.ArticleComposerMediaLibrary mediaLibrary;
    XArticles.ArticleEditorTitleView titleView;
    __C.UILabel wordCountLabel;
    XArticlesComposer.ArticleComposerStatusTitleView statusTitleView;
    XArticles.ArticleEditorTextView bodyView;
    XArticlesComposer.ArticleFormatBar formatBar;
    __C.UIView formatBarBackdropView;
    XArticlesComposer.ArticleLinkStripView linkStripView;
    XArticlesComposer.ArticleTypeaheadStripView typeaheadStripView;
    __C.NSLayoutConstraint? $__lazy_storage_$_linkStripHeightConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_typeaheadStripHeightConstraint;
    __C.UIActivityIndicatorView loadingIndicator;
    __C.UILabel messageLabel;
    nominal type descriptor for XDesignSystem.Button retryButton;
    __C.NSLayoutConstraint? $__lazy_storage_$_formatBarRestingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_formatBarBottomConstraint;
    XArticlesComposer.ArticleComposerEmbedProviding ? $__lazy_storage_$_embedProvider;
    XArticlesComposer.ArticleBlockTrayPresenter ? $__lazy_storage_$_blockTrayPresenter;
    __C.UIImpactFeedbackGenerator insertFeedbackGenerator;
    XArticlesComposer.ArticleComposerViewController.State state;
    __C.NSTimer? statusTimer;
    XArticlesComposer.ArticleComposerSaveStatus saveStatus;
    XArticlesComposer.ArticleComposerMediaLibrary.Observation ? mediaObservation;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? typeaheadTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? remoteCheckTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? disappearanceFlushTask;
    Swift.Bool ownsJournalEntry;
    XArticlesComposer.ArticleDraftJournalEntry ? conflictingJournalEntry;
}

@property (nonatomic, readonly) NSArray *keyCommands;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (void)applicationDidBecomeActive;
- (void)presentShortcuts;
- (void)didTapBelowBody:(id)body;
- (void)applicationWillResignActive;
- (void)didTapRetry;
- (void)didTapPreview;
- (void)fontSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC17XArticlesComposer29ArticleComposerViewController_h */
