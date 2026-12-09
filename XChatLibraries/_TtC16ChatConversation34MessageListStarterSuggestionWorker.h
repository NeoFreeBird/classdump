//
#ifndef _TtC16ChatConversation34MessageListStarterSuggestionWorker_h
#define _TtC16ChatConversation34MessageListStarterSuggestionWorker_h
@import Foundation;

@class ChatModels.ConversationMetadataStream, ChatModels.ConversationQuickReplyStream, ChatModels.ConversationSendInitiatedStream, ChatSyncState.ChatConversationProviding, ChatSyncState.ChatInboxProviding, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversation.MessageListStarterSuggestionWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatSyncState.ChatConversationProviding conversationProvider;
    ChatModels.ConversationQuickReplyStream conversationQuickReplyStream;
    ChatModels.ConversationSendInitiatedStream conversationSendInitiatedStream;
    ChatSyncState.ChatInboxProviding inboxProvider;
}

@end

#endif /* _TtC16ChatConversation34MessageListStarterSuggestionWorker_h */
