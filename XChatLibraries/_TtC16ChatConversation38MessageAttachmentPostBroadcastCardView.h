//
#ifndef _TtC16ChatConversation38MessageAttachmentPostBroadcastCardView_h
#define _TtC16ChatConversation38MessageAttachmentPostBroadcastCardView_h
@import Foundation;

@class ChatConversation.MessageInlineVideoView, ChatModels.BroadcastCardPreview ?, ChatUI.ChatRemoteImageView, ChatUI.PlayIconView, Swift.Bool, UIView, _$sSo7UILabelC;

@interface ChatConversation.MessageAttachmentPostBroadcastCardView : UIView { // (Swift)
    /* instance variables */
    ChatUI.ChatRemoteImageView thumbnailImageView;
    ChatUI.PlayIconView playIconView;
    ChatConversation.MessageInlineVideoView inlineVideoView;
    __C.UILabel titleLabel;
    __C.UILabel broadcasterLabel;
    ChatModels.BroadcastCardPreview ? broadcast;
    Swift.Bool isMediaSensitive;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC16ChatConversation38MessageAttachmentPostBroadcastCardView_h */
