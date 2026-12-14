//
#ifndef _TtC19ChatMessageComposer16ComposerTextView_h
#define _TtC19ChatMessageComposer16ComposerTextView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"
#include "UITextPasteDelegate-Protocol.h"
#include "UITextViewDelegate-Protocol.h"

@class ChatMessageComposer.ComposerTextView.Layout, ChatMessageComposer.MessageComposerTextViewModel ?, ChatUI.ChatColorProviding, NSArray, Swift.Bool, UIBezierPath, UITextView, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSa -> ChatMessageComposer.ComposerTextView.FittingSizeKey key_ __C.CGSize sizet, _$sSi, _$sSo22UITapGestureRecognizerCSg, _$sSo7UIColorCSg, _$sSo7UILabelCSg, _$sySbcSg, _$syycSg;

@interface ChatMessageComposer.ComposerTextView : UITextView <UIGestureRecognizerDelegate, UITextPasteDelegate, UITextViewDelegate> { // (Swift)
    /* instance variables */
    ((Swift.Bool) -> ())? editingDidChange;
    (() -> ())? textContentDidChange;
    (() -> ())? fontDidChange;
    Swift.Bool allowsTextInput;
    ChatMessageComposer.MessageComposerTextViewModel ? viewModel;
    Swift.Bool isSingleLine;
    ChatUI.ChatColorProviding colorProvider;
    __C.UIColor? chatThemeTint;
    __C.UILabel? $__lazy_storage_$_placeholderLabel;
    __C.UITapGestureRecognizer? $__lazy_storage_$_tapGestureRecognizer;
    ChatMessageComposer.ComposerTextView.Layout layout;
    Swift.Bool isApplyingViewModelText;
    Swift.Bool isEditing;
    nominal type descriptor for CoreGraphics.CGFloat lastLayoutHeight;
    nominal type descriptor for CoreGraphics.CGFloat ? scrollingMaximumHeight;
    nominal type descriptor for CoreGraphics.CGFloat scrollingWidth;
    nominal type descriptor for CoreGraphics.CGFloat ? layoutTextHeight;
    Swift.Array -> ChatMessageComposer.ComposerTextView.FittingSizeKey key_ __C.CGSize sizet fittingSizes;
    Swift.Int refusesFocusDepth;
    nominal type descriptor for Combine.AnyCancellable ? fontSizeSubscription;
}

@property (nonatomic, readonly) _Bool xnav_ownsHorizontalPans;
@property (nonatomic, retain) UIBezierPath *accessibilityPath;
@property (nonatomic, readonly) _Bool canBecomeFirstResponder;
@property (nonatomic, readonly) NSArray *keyCommands;

/* instance methods */
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (void)textPasteConfigurationSupporting:(id)supporting transformPasteItem:(id)item;
- (_Bool)textView:(id)view shouldChangeTextInRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range replacementText:(id)text;
- (void)textViewDidChange:(id)change;
- (void)textViewDidChangeSelection:(id)selection;
- (void)textViewDidBeginEditing:(id)editing;
- (void)textViewDidEndEditing:(id)editing;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (_Bool)accessibilityActivate;
- (void)handleSendKeyCommand;
- (void)handleNewlineKeyCommand;
- (_Bool)canPerformAction:(SEL)action withSender:(id)sender;
- (void)didTap:(id)tap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame textContainer:(id)container;

@end

#endif /* _TtC19ChatMessageComposer16ComposerTextView_h */
