//
#ifndef _TtC16ChatConversation25KMPMessageListItemBuilder_h
#define _TtC16ChatConversation25KMPMessageListItemBuilder_h
@import Foundation;

@class ChatConversation.ConversationHeaderViewModelBuilder, ChatConversation.InfoListItemBuilder, ChatKotlin.ConversationObjectGraphProvider, ChatKotlin.ObjectGraphProvider, ChatModels.ConversationChatItemsStream, ChatModelsCore.ConversationID, ChatModelsCore.UserID, ChatUI.MessageURLDisplay, Swift.Bool, _TtCs12_SwiftObject;

@interface ChatConversation.KMPMessageListItemBuilder : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatModels.ConversationChatItemsStream conversationChatItemsStream;
    ChatConversation.ConversationHeaderViewModelBuilder conversationHeaderViewModelBuilder;
    ChatModelsCore.ConversationID conversationID;
    ChatKotlin.ConversationObjectGraphProvider conversationObjectGraphProvider;
    ChatConversation.InfoListItemBuilder infoListItemBuilder;
    Swift.Bool isBookingLinkShareEnabled;
    ChatKotlin.ObjectGraphProvider objectGraphProvider;
    ChatModelsCore.UserID owner;
    ChatUI.MessageURLDisplay urlDisplay;
}

@end

#endif /* _TtC16ChatConversation25KMPMessageListItemBuilder_h */
