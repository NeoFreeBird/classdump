//
#ifndef _TtC8ChatSend33ChatConversationKeyRecoveryWorker_h
#define _TtC8ChatSend33ChatConversationKeyRecoveryWorker_h
@import Foundation;

@class ChatKeys.ChatConversationKeyIndex, ChatSend.ChatConversationKeyRecoveryStream, ChatSend.ChatOutboxQueueStream, ChatSend.ChatOutboxRestoreStream, ChatSync.ChatInboxFetcher, ChatSync.ChatProjection, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSend.ChatConversationKeyRecoveryWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSend.ChatConversationKeyRecoveryStream keyRecoveryStream;
    ChatKeys.ChatConversationKeyIndex conversationKeyIndex;
    ChatSync.ChatInboxFetcher inboxFetcher;
    ChatSend.ChatOutboxQueueStream outboxQueueStream;
    ChatSend.ChatOutboxRestoreStream outboxRestoreStream;
    ChatSync.ChatProjection projection;
}

@end

#endif /* _TtC8ChatSend33ChatConversationKeyRecoveryWorker_h */
