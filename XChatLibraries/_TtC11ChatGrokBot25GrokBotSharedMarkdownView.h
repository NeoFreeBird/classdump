//
#ifndef _TtC11ChatGrokBot25GrokBotSharedMarkdownView_h
#define _TtC11ChatGrokBot25GrokBotSharedMarkdownView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class ChatGrokBot.GrokBotSharedMarkdownRenders, ChatGrokBot.GrokBotSharedMarkdownTextDecoratorFactory, ChatGrokBot.GrokBotSharedMarkdownView.Configuration ?, ChatGrokBot.GrokBotSharedMarkdownViewListener ?, ChatGrokBot.GrokBotTextEntityHit _$scSg ->, ChatGrokBot.GrokBotTextInteractionContext, ChatUI.ScrollViewAwarePressGestureRecognizer ?, ChatUI.ScrollViewAwareTapGestureRecognizer ?, GrokMarkdownUI.MarkdownContentView, UIView, _$s7Combine14AnyCancellableCMn ?, _$sSaySo6UIViewCG, _$sSo19UIGestureRecognizerCSgXw;

@interface ChatGrokBot.GrokBotSharedMarkdownView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotSharedMarkdownViewListener ? listener;
    ChatGrokBot.GrokBotTextEntityHit _$scSg -> onEntityLongPress;
    ChatGrokBot.GrokBotTextEntityHit _$scSg -> onEntityTap;
    ChatGrokBot.GrokBotTextInteractionContext interactionContext;
    GrokMarkdownUI.MarkdownContentView contentView;
    ChatGrokBot.GrokBotSharedMarkdownTextDecoratorFactory decoratorFactory;
    ChatGrokBot.GrokBotSharedMarkdownRenders renders;
    ChatGrokBot.GrokBotSharedMarkdownView.Configuration ? configuration;
    [__C.UIView] highlightViews;
    nominal type descriptor for Combine.AnyCancellable ? renderSubscription;
    weak __C.UIGestureRecognizer? requiredFailureRecognizer;
    ChatUI.ScrollViewAwareTapGestureRecognizer ? $__lazy_storage_$_tapRecognizer;
    ChatUI.ScrollViewAwarePressGestureRecognizer ? $__lazy_storage_$_pressRecognizer;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;
- (void)handleTap:(id)tap;
- (void)handlePress:(id)press;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot25GrokBotSharedMarkdownView_h */
