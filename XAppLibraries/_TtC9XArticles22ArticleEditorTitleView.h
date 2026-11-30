//
#ifndef _TtC9XArticles22ArticleEditorTitleView_h
#define _TtC9XArticles22ArticleEditorTitleView_h
@import Foundation;

#include "UITextViewDelegate-Protocol.h"

@class UITextView, XArticles.ArticleEditorTitleViewDelegate ?, _$sSi, _$sSiSSc, _$sSo7UILabelC;

@interface XArticles.ArticleEditorTitleView : UITextView <UITextViewDelegate> { // (Swift)
    /* instance variables */
    XArticles.ArticleEditorTitleViewDelegate ? titleDelegate;
    Swift.Int maximumLength;
    (Swift.String) -> Swift.Int measuredLength;
    __C.UILabel placeholderLabel;
}

/* instance methods */
- (_Bool)textView:(id)view shouldChangeTextInRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range replacementText:(id)text;
- (void)textViewDidChange:(id)change;
- (void)textViewDidBeginEditing:(id)editing;
- (void)textViewDidEndEditing:(id)editing;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame textContainer:(id)container;

@end

#endif /* _TtC9XArticles22ArticleEditorTitleView_h */
