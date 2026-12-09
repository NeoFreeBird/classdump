//
#ifndef _TtC11ChatSession23ChatRecoveredKeysWorker_h
#define _TtC11ChatSession23ChatRecoveredKeysWorker_h
@import Foundation;

@class ChatKeys.ChatIdentityKeyService, ChatSession.ChatRecoveredKeysProcessedStream, ChatSession.ChatStorageStream, ChatSync.ChatBatchProcessor, ChatSync.ChatInboxFetcher, ChatSync.ChatPinChangedDetector, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSession.ChatRecoveredKeysWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatKeys.ChatIdentityKeyService identityKeyService;
    ChatSync.ChatBatchProcessor batchProcessor;
    ChatSync.ChatPinChangedDetector pinChangedDetector;
    ChatSync.ChatInboxFetcher inboxFetcher;
    ChatSession.ChatRecoveredKeysProcessedStream recoveredKeysProcessedStream;
    ChatSession.ChatStorageStream storageStream;
}

@end

#endif /* _TtC11ChatSession23ChatRecoveredKeysWorker_h */
