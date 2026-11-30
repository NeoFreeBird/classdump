//
#ifndef _TtC17XArticlesComposer24ArticleTableCellGridView_h
#define _TtC17XArticlesComposer24ArticleTableCellGridView_h
@import Foundation;

#include "UITextViewDelegate-Protocol.h"

@class UIView, XArticlesComposer.ArticleTableCellGridView.RowHeights ?, _$sSaySaySo10UITextViewCGG, _$sSo12UIScrollViewC, _$sySS_S2itcSg, _$syycSg;

@interface XArticlesComposer.ArticleTableCellGridView : UIView <UITextViewDelegate> { // (Swift)
    /* instance variables */
    ((Swift.String, Swift.Int, Swift.Int) -> ())? onTextChange;
    (() -> ())? onHeightInvalidated;
    __C.UIScrollView scrollView;
    [[__C.UITextView]] fields;
    XArticlesComposer.ArticleTableCellGridView.RowHeights ? measuredRowHeights;
}

/* instance methods */
- (void)textViewDidBeginEditing:(id)editing;
- (void)textViewDidEndEditing:(id)editing;
- (void)textViewDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)fontSizeDidChange;

@end

#endif /* _TtC17XArticlesComposer24ArticleTableCellGridView_h */
