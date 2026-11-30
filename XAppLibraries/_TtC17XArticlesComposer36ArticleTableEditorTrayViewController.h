//
#ifndef _TtC17XArticlesComposer36ArticleTableEditorTrayViewController_h
#define _TtC17XArticlesComposer36ArticleTableEditorTrayViewController_h
@import Foundation;

@class XArticlesComposer.ArticleTable, XArticlesComposer.ArticleTable ?, XArticlesComposer.ArticleTable _$scSg ->, XArticlesComposer.ArticleTableCellGridView, XArticlesComposer.ArticleTableSize, XArticlesComposer.ArticleTableStepperRow, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSi, _$sSo7UILabelC;

@interface XArticlesComposer.ArticleTableEditorTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    XArticlesComposer.ArticleTable _$scSg -> onSubmit;
    XArticlesComposer.ArticleTable _$scSg -> onRequestDiscard;
    XArticlesComposer.ArticleTable ? originalTable;
    Swift.Int characterLimit;
    XArticlesComposer.ArticleTableCellGridView gridView;
    XArticlesComposer.ArticleTableStepperRow rowsRow;
    XArticlesComposer.ArticleTableStepperRow columnsRow;
    __C.UILabel statusLabel;
    XArticlesComposer.ArticleTable enteredTable;
    XArticlesComposer.ArticleTableSize size;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)fontSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC17XArticlesComposer36ArticleTableEditorTrayViewController_h */
