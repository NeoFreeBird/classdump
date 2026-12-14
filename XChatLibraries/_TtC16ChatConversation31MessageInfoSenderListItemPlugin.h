//
#ifndef _TtC16ChatConversation31MessageInfoSenderListItemPlugin_h
#define _TtC16ChatConversation31MessageInfoSenderListItemPlugin_h
@import Foundation;

@class ChatConversation.MessageInfoDetailsStream, ChatConversation.MessageInfoTrayListItemContext, ChatUI.AffiliateBadgeView, ChatUI.ChatImageLoading, ChatUI.ChatRemoteImageView, _TtCs12_SwiftObject;

@interface ChatConversation.MessageInfoSenderListItemPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatUI.ChatRemoteImageView avatarView;
    ChatUI.AffiliateBadgeView badgeView;
    ChatConversation.MessageInfoTrayListItemContext context;
    ChatUI.ChatImageLoading imageLoader;
    ChatConversation.MessageInfoDetailsStream messageInfoDetailsStream;
}

@end

#endif /* _TtC16ChatConversation31MessageInfoSenderListItemPlugin_h */
