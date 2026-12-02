//
#ifndef _TtC16ChatConversation33ConversationPendingMetadataWorker_h
#define _TtC16ChatConversation33ConversationPendingMetadataWorker_h
@import Foundation;

@class ChatModels.ConversationMetadataStream, ChatModelsCore.UserID, ChatSyncState.ChatContentProviding, ChatSyncState.ChatConversationProviding, ChatSyncState.ChatInboxProviding, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversation.ConversationPendingMetadataWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatContentProviding contentProvider;
    ChatSyncState.ChatConversationProviding conversationProvider;
    ChatSyncState.ChatInboxProviding inboxProvider;
    ChatModelsCore.UserID owner;
    ChatModels.ConversationMetadataStream pendingConversationMetadataStream;
}

@end

#endif /* _TtC16ChatConversation33ConversationPendingMetadataWorker_h */
