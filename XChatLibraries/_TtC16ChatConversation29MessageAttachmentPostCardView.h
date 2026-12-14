//
#ifndef _TtC16ChatConversation29MessageAttachmentPostCardView_h
#define _TtC16ChatConversation29MessageAttachmentPostCardView_h
@import Foundation;

@class ChatConversation.MessageAttachmentPostArticleCardView ?, ChatConversation.MessageAttachmentPostBroadcastCardView ?, ChatConversation.MessageAttachmentPostGrokShareCardView ?, ChatConversation.MessageAttachmentPostPlayerCardView ?, ChatConversation.MessageAttachmentPostSummaryCardView ?, ChatModels.PostPreviewCard ?, ChatUI.MessageSurfaceStyle, ChatUI.PostArticleCardViewable _$s_So6UIViewCXcSg, Swift.Bool, UIView, _$sSSSg, _$sSo6UIViewCSgXw;

@interface ChatConversation.MessageAttachmentPostCardView : UIView { // (Swift)
    /* instance variables */
    ChatUI.MessageSurfaceStyle surfaceStyle;
    ChatModels.PostPreviewCard ? card;
    Swift.String? postID;
    Swift.Bool usesFilledPlayIcon;
    Swift.Bool isMediaSensitive;
    ChatConversation.MessageAttachmentPostArticleCardView ? articleView;
    ChatUI.PostArticleCardViewable _$s_So6UIViewCXcSg hostArticleView;
    ChatConversation.MessageAttachmentPostBroadcastCardView ? broadcastView;
    ChatConversation.MessageAttachmentPostSummaryCardView ? summaryView;
    ChatConversation.MessageAttachmentPostPlayerCardView ? playerView;
    ChatConversation.MessageAttachmentPostGrokShareCardView ? grokShareView;
    weak __C.UIView? activeView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC16ChatConversation29MessageAttachmentPostCardView_h */
