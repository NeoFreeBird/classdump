//
#ifndef _TtC16ChatConversation31GrokBotMessageAttachmentURLView_h
#define _TtC16ChatConversation31GrokBotMessageAttachmentURLView_h
@import Foundation;

@class ChatConversation.MessageAttachmentURLView, ChatUI.ChatImageLoading, UIView;

@interface ChatConversation.GrokBotMessageAttachmentURLView : UIView { // (Swift)
    /* instance variables */
    ChatUI.ChatImageLoading imageLoader;
    ChatConversation.MessageAttachmentURLView urlView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC16ChatConversation31GrokBotMessageAttachmentURLView_h */
