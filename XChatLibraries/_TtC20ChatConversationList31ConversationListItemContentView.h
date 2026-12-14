//
#ifndef _TtC20ChatConversationList31ConversationListItemContentView_h
#define _TtC20ChatConversationList31ConversationListItemContentView_h
@import Foundation;

@class ChatConversationList.ConversationListAvatarPresenceView, ChatConversationList.ConversationListItemViewModel ?, ChatConversationList.ConversationListSubtitleRowView, ChatConversationList.ConversationListTitleRowView, ChatUI.ConversationAvatarView, UIView, _$sSSSg, _$sSa -> ChatConversationList.ConversationListTrailingButtonView, _$sSo6UIViewCSg, _$sSo9UIControlC, _$sSo9UIControlCSg;

@interface ChatConversationList.ConversationListItemContentView : UIView { // (Swift)
    /* instance variables */
    ChatUI.ConversationAvatarView avatarView;
    ChatConversationList.ConversationListAvatarPresenceView avatarPresenceView;
    __C.UIControl avatarControl;
    ChatConversationList.ConversationListTitleRowView titleRowView;
    ChatConversationList.ConversationListSubtitleRowView subtitleRowView;
    __C.UIControl? accessoryButton;
    Swift.Array -> ChatConversationList.ConversationListTrailingButtonView trailingButtonViews;
    __C.UIView? customAvatarView;
    Swift.String? customAvatarViewID;
    ChatConversationList.ConversationListItemViewModel ? viewModel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)handleAvatarTap;
- (void)handleAccessoryTap;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC20ChatConversationList31ConversationListItemContentView_h */
