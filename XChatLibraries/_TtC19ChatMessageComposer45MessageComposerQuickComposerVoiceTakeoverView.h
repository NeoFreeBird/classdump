//
#ifndef _TtC19ChatMessageComposer45MessageComposerQuickComposerVoiceTakeoverView_h
#define _TtC19ChatMessageComposer45MessageComposerQuickComposerVoiceTakeoverView_h
@import Foundation;

@class ChatMessageComposer.ComposerVoiceView, ChatMessageComposer.MessageComposerAction ?, ChatMessageComposer.MessageComposerQuickComposerActionButton, ChatUI.ChatColorProviding, QuickComposer.QuickComposerMetrics, UIView;

@interface ChatMessageComposer.MessageComposerQuickComposerVoiceTakeoverView : UIView { // (Swift)
    /* instance variables */
    ChatUI.ChatColorProviding colorProvider;
    ChatMessageComposer.MessageComposerQuickComposerActionButton trailingButton;
    ChatMessageComposer.ComposerVoiceView voiceView;
    QuickComposer.QuickComposerMetrics metrics;
    ChatMessageComposer.MessageComposerAction ? trailingAction;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC19ChatMessageComposer45MessageComposerQuickComposerVoiceTakeoverView_h */
