//
#ifndef _TtC9ChatEmail19EmailRecipientField_h
#define _TtC9ChatEmail19EmailRecipientField_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"
#include "UITextDragDelegate-Protocol.h"
#include "UITextDropDelegate-Protocol.h"
#include "UITextViewDelegate-Protocol.h"

@class ChatEmail.EmailRecipientFieldListener ?, ChatEmail.EmailRecipientTextView, ChatEmail.EmailRecipientTokenDragger ?, Swift.Bool, UIView, _$sSS, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo18NSLayoutConstraintCSg, _$sSo22UITapGestureRecognizerC;

@interface ChatEmail.EmailRecipientField : UIView <UITextViewDelegate, UITextDropDelegate, UITextDragDelegate, UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    ChatEmail.EmailRecipientFieldListener ? listener;
    Swift.Bool isEditingEnabled;
    Swift.String moveActionTitle;
    __C.NSLayoutConstraint? $__lazy_storage_$_minimumHeightConstraint;
    __C.UITapGestureRecognizer tapGestureRecognizer;
    ChatEmail.EmailRecipientTextView textView;
    ChatEmail.EmailRecipientTokenDragger ? $__lazy_storage_$_tokenDragger;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    Swift.Int tokenAccessibilityElementCount;
}

/* instance methods */
- (id)textView:(id)view menuConfigurationForTextItem:(id)item defaultMenu:(id)menu;
- (id)textView:(id)view primaryActionForTextItem:(id)item defaultAction:(id)action;
- (_Bool)textView:(id)view shouldInteractWithTextAttachment:(id)attachment inRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range interaction:(long long)interaction;
- (_Bool)textView:(id)view shouldChangeTextInRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range replacementText:(id)text;
- (void)textViewDidBeginEditing:(id)editing;
- (void)textViewDidChange:(id)change;
- (void)textViewDidChangeSelection:(id)selection;
- (void)textViewDidEndEditing:(id)editing;
- (id)textDroppableView:(id)view proposalForDrop:(id)drop;
- (void)textDroppableView:(id)view dropSessionDidEnd:(id)end;
- (id)textDraggableView:(id)view itemsForDrag:(id)drag;
- (void)textDraggableView:(id)view dragSessionDidEnd:(id)end withOperation:(unsigned long long)operation;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didTap:(id)tap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9ChatEmail19EmailRecipientField_h */
