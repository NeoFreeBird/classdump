//
#ifndef _TtC16ChatConversation38MessageListChatThemePreviewItemsWorker_h
#define _TtC16ChatConversation38MessageListChatThemePreviewItemsWorker_h
@import Foundation;

@class ChatConversation.ConversationMessageListItemStream, ChatConversation.MessageListItemBuilder, ChatModels.ConversationMetadataStream, ChatModelsCore.ChatTheme ?, DispatchQueue, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.MessageListChatThemePreviewItemsWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatModelsCore.ChatTheme ? chatTheme;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversation.ConversationMessageListItemStream messageListItemStream;
    ChatConversation.MessageListItemBuilder nativeMessageListItemBuilder;
    DispatchQueue queue;
}

@end

#endif /* _TtC16ChatConversation38MessageListChatThemePreviewItemsWorker_h */
