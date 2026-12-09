//
#ifndef _TtC11ChatSession26ChatStoredPushedKeysWorker_h
#define _TtC11ChatSession26ChatStoredPushedKeysWorker_h
@import Foundation;

@class ChatSession.ChatStorageStream, ChatSync.ChatBatchProcessor, ChatSync.ChatStoredPushedKeysStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSession.ChatStoredPushedKeysWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSync.ChatStoredPushedKeysStream storedPushedKeysStream;
    ChatSync.ChatBatchProcessor batchProcessor;
    ChatSession.ChatStorageStream storageStream;
}

@end

#endif /* _TtC11ChatSession26ChatStoredPushedKeysWorker_h */
