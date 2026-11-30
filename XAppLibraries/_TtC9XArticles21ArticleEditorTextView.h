//
#ifndef _TtC9XArticles21ArticleEditorTextView_h
#define _TtC9XArticles21ArticleEditorTextView_h
@import Foundation;

#include "NSTextStorageDelegate-Protocol.h"
#include "UIDropInteractionDelegate-Protocol.h"
#include "UITextDragDelegate-Protocol.h"
#include "UITextViewDelegate-Protocol.h"

@class NSArray, Swift.Bool, UITextView, XArticles.ArticleEditorBlockDragController, XArticles.ArticleEditorBlockViewProviding ?, XArticles.ArticleEditorLayoutManager, XArticles.ArticleEditorStyler, XArticles.ArticleEditorTextView.PendingTypingStyles ?, XArticles.ArticleEditorTextViewDelegate ?, _$s12CoreGraphics7CGFloatVMn, _$sSDySO XArticles.ArticleEditorTextView.BlockHost, _$sSiSg, _$sSo7UILabelC, __C._NSRange ?;

@interface XArticles.ArticleEditorTextView : UITextView <UIDropInteractionDelegate, UITextDragDelegate, NSTextStorageDelegate, UITextViewDelegate> { // (Swift)
    /* instance variables */
    XArticles.ArticleEditorTextViewDelegate ? editorDelegate;
    XArticles.ArticleEditorBlockViewProviding ? blockViewProvider;
    Swift.Int? characterLimit;
    XArticles.ArticleEditorLayoutManager editorLayoutManager;
    __C.UILabel placeholderLabel;
    XArticles.ArticleEditorBlockDragController blockDragController;
    XArticles.ArticleEditorStyler styler;
    __C._NSRange ? pendingEditedRange;
    XArticles.ArticleEditorTextView.PendingTypingStyles ? pendingTypingStyles;
    Swift.Bool hasOverflowHighlight;
    Swift.Dictionary empty-list Swift.ObjectIdentifier XArticles.ArticleEditorTextView.BlockHost blockHosts;
    nominal type descriptor for CoreGraphics.CGFloat blockLayoutWidth;
    Swift.Bool needsBlockHeightRefresh;
}

@property (nonatomic, readonly) NSArray *keyCommands;

/* instance methods */
- (_Bool)dropInteraction:(id)interaction canHandleSession:(id)session;
- (id)dropInteraction:(id)interaction sessionDidUpdate:(id)update;
- (void)dropInteraction:(id)interaction performDrop:(id)drop;
- (id)textDraggableView:(id)view itemsForDrag:(id)drag;
- (void)textStorage:(id)storage didProcessEditing:(unsigned long long)editing range:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range changeInLength:(long long)length;
- (_Bool)textView:(id)view shouldChangeTextInRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range replacementText:(id)text;
- (id)textView:(id)view editMenuForTextInRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range suggestedActions:(id)actions;
- (void)textViewDidChange:(id)change;
- (void)textViewDidChangeSelection:(id)selection;
- (void)textViewDidBeginEditing:(id)editing;
- (void)textViewDidEndEditing:(id)editing;
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)handleBlockDrag:(id)drag;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })caretRectForPosition:(id)position;
- (void)handleKeyCommand:(id)command;
- (void)copy:(id)copy;
- (void)cut:(id)cut;
- (_Bool)canPerformAction:(SEL)action withSender:(id)sender;
- (void)paste:(id)paste;
- (void)deleteBackward;
- (void)layoutSubviews;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)traitCollectionDidChange:(id)change;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame textContainer:(id)container;

@end

#endif /* _TtC9XArticles21ArticleEditorTextView_h */
