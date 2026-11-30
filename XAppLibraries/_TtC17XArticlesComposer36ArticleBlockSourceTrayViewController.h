//
#ifndef _TtC17XArticlesComposer36ArticleBlockSourceTrayViewController_h
#define _TtC17XArticlesComposer36ArticleBlockSourceTrayViewController_h
@import Foundation;

#include "UITextViewDelegate-Protocol.h"

@class Swift.Bool, XArticlesComposer.ArticleBlockSource, XArticlesComposer.ArticleBlockSource ?, XArticlesComposer.ArticleBlockSource _$scSg ->, XArticlesComposer.FixedHeightView, XArticlesComposer.PreviewContainerView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem6ButtonCMn, _$sSi, _$sSo10UITextViewC, _$sSo18UISegmentedControlC, _$sSo7UILabelC;

@interface XArticlesComposer.ArticleBlockSourceTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController <UITextViewDelegate> { // (Swift)
    /* instance variables */
    XArticlesComposer.ArticleBlockSource _$scSg -> onSubmit;
    XArticlesComposer.ArticleBlockSource _$scSg -> onRequestDiscard;
    XArticlesComposer.ArticleBlockSource ? originalSource;
    Swift.Int characterLimit;
    __C.UISegmentedControl paneControl;
    nominal type descriptor for XDesignSystem.Button languageButton;
    XArticlesComposer.FixedHeightView fieldContainerView;
    __C.UITextView textView;
    __C.UILabel placeholderLabel;
    XArticlesComposer.PreviewContainerView previewContainerView;
    __C.UILabel statusLabel;
    XArticlesComposer.ArticleBlockSource source;
    Swift.Bool showsInvalidExpression;
}

/* instance methods */
- (void)textViewDidChange:(id)change;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)paneDidChange;
- (void)fontSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC17XArticlesComposer36ArticleBlockSourceTrayViewController_h */
