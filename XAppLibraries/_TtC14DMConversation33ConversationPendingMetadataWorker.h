//
#ifndef _TtC14DMConversation33ConversationPendingMetadataWorker_h
#define _TtC14DMConversation33ConversationPendingMetadataWorker_h
@import Foundation;

@class _$s10ChatModels26ConversationMetadataStreamCMn, _$s11XFoundation11AsyncWorkerCN, _$s13ChatSyncState0A14InboxProvidingMp, _$s13ChatSyncState0A16ContentProvidingMp, _$s13ChatSyncState0A21ConversationProvidingMp, _$s14ChatModelsCore6UserIDVMn;

@interface DMConversation.ConversationPendingMetadataWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    protocol descriptor for ChatSyncState.ChatContentProviding contentProvider;
    protocol descriptor for ChatSyncState.ChatConversationProviding conversationProvider;
    protocol descriptor for ChatSyncState.ChatInboxProviding inboxProvider;
    nominal type descriptor for ChatModelsCore.UserID owner;
    nominal type descriptor for ChatModels.ConversationMetadataStream pendingConversationMetadataStream;
}

@end

#endif /* _TtC14DMConversation33ConversationPendingMetadataWorker_h */
