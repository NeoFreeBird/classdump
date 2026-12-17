//
#ifndef _TtC16ChatConversation25MessageAttachmentPostView_h
#define _TtC16ChatConversation25MessageAttachmentPostView_h
@import Foundation;

@class ChatConversation.MessageAttachmentPostContentView, ChatConversation.MessageAttachmentPostLoadingView ?, ChatConversation.MessageAttachmentURLView ?, ChatModels.PostAttachment ?, ChatModels.PostAttachmentState, ChatUI.ChatImageLoading ?, ChatUI.MessageSurfaceStyle, UIView, _$sSo6UIViewC;

@interface ChatConversation.MessageAttachmentPostView : UIView { // (Swift)
    /* instance variables */
    __C.UIView containerView;
    ChatConversation.MessageAttachmentPostContentView contentView;
    ChatConversation.MessageAttachmentPostLoadingView ? loadingView;
    ChatConversation.MessageAttachmentURLView ? urlFallbackView;
    ChatUI.MessageSurfaceStyle surfaceStyle;
    ChatModels.PostAttachment ? attachment;
    ChatUI.ChatImageLoading ? imageLoader;
    ChatModels.PostAttachmentState attachmentState;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC16ChatConversation25MessageAttachmentPostView_h */
