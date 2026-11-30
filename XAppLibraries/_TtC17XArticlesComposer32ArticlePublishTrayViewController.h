//
#ifndef _TtC17XArticlesComposer32ArticlePublishTrayViewController_h
#define _TtC17XArticlesComposer32ArticlePublishTrayViewController_h
@import Foundation;

#include "UITextViewDelegate-Protocol.h"

@class Swift.Bool, XArticlesComposer.ArticleAudience, XArticlesComposer.ArticleComposerLimits, XArticlesComposer.ArticlePostPreviewView, XArticlesComposer.ArticlePublishOptions _$scSg ->, XArticlesComposer.ArticlePublishTrayViewController.Phase, XArticlesComposer.ArticleReplyPolicy, XArticlesComposer.ArticleTrayStackView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem6ButtonCMn, _$sSaySo6UIViewCG, _$sSo10UITextViewC, _$sSo11UIStackViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface XArticlesComposer.ArticlePublishTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController <UITextViewDelegate> { // (Swift)
    /* instance variables */
    XArticlesComposer.ArticlePublishOptions _$scSg -> onPublish;
    Swift.Bool isRepublishing;
    XArticlesComposer.ArticleComposerLimits limits;
    Swift.Bool canPublishToSubscribers;
    __C.UILabel failureLabel;
    __C.UILabel calloutLabel;
    __C.UILabel audienceHeaderLabel;
    nominal type descriptor for XDesignSystem.Button audienceButton;
    XArticlesComposer.ArticleTrayStackView audienceSection;
    __C.UILabel replyHeaderLabel;
    nominal type descriptor for XDesignSystem.Button replyButton;
    __C.UIStackView replyRow;
    __C.UILabel subscribersReplyLabel;
    XArticlesComposer.ArticleTrayStackView replySection;
    XArticlesComposer.ArticlePostPreviewView previewView;
    __C.UIView captionContainer;
    __C.UITextView captionTextView;
    __C.UILabel captionPlaceholderLabel;
    __C.UILabel captionHelperLabel;
    __C.UILabel captionCounterLabel;
    XArticlesComposer.ArticleTrayStackView captionSection;
    [__C.UIView] contentViews;
    XArticlesComposer.ArticleAudience audience;
    XArticlesComposer.ArticleReplyPolicy replyPolicy;
    XArticlesComposer.ArticlePublishTrayViewController.Phase phase;
}

/* instance methods */
- (void)textViewDidChange:(id)change;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)fontSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC17XArticlesComposer32ArticlePublishTrayViewController_h */
