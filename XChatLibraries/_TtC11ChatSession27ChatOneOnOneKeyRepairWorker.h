//
#ifndef _TtC11ChatSession27ChatOneOnOneKeyRepairWorker_h
#define _TtC11ChatSession27ChatOneOnOneKeyRepairWorker_h
@import Foundation;

@class ChatCrypto.ChatKeyMaterialStore, ChatKeys.ChatConversationKeyIndex, ChatKeys.ChatIdentityKeyService, ChatKeys.ChatKeypairVersionIndex, ChatSend.ChatOutboxQueueStream, ChatSend.ChatOutboxRestoreStream, ChatSession.ChatRecoveredKeysProcessedStream, ChatSync.ChatKeyRotationStream, ChatSync.ChatProjection, ChatSyncState.ChatInboxStream, ChatSyncState.ChatOutboxStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSession.ChatOneOnOneKeyRepairWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatKeys.ChatConversationKeyIndex conversationKeyIndex;
    ChatCrypto.ChatKeyMaterialStore keyMaterialStore;
    ChatKeys.ChatIdentityKeyService identityKeyService;
    ChatKeys.ChatKeypairVersionIndex keypairVersionIndex;
    ChatSync.ChatKeyRotationStream keyRotationStream;
    ChatSyncState.ChatInboxStream inboxStream;
    ChatSession.ChatRecoveredKeysProcessedStream recoveredKeysProcessedStream;
    ChatSend.ChatOutboxQueueStream outboxQueueStream;
    ChatSend.ChatOutboxRestoreStream outboxRestoreStream;
    ChatSyncState.ChatOutboxStream outboxStream;
    ChatSync.ChatProjection projection;
}

@end

#endif /* _TtC11ChatSession27ChatOneOnOneKeyRepairWorker_h */
