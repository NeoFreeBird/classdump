//
#ifndef _TtC17XArticlesComposer30ArticleTableTrayViewController_h
#define _TtC17XArticlesComposer30ArticleTableTrayViewController_h
@import Foundation;

@class XArticlesComposer.ArticleTableGridView, XArticlesComposer.ArticleTableSize, XArticlesComposer.ArticleTableSize _$scSg ->, XArticlesComposer.ArticleTableStepperRow, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSo7UILabelC;

@interface XArticlesComposer.ArticleTableTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    XArticlesComposer.ArticleTableSize _$scSg -> onSubmit;
    __C.UILabel sizeLabel;
    XArticlesComposer.ArticleTableGridView gridView;
    XArticlesComposer.ArticleTableStepperRow rowsRow;
    XArticlesComposer.ArticleTableStepperRow columnsRow;
    XArticlesComposer.ArticleTableSize size;
}

/* instance methods */
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC17XArticlesComposer30ArticleTableTrayViewController_h */
