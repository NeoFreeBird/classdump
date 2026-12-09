//
#ifndef _TtC11ChatSession31ChatFailedRetryableEventsWorker_h
#define _TtC11ChatSession31ChatFailedRetryableEventsWorker_h
@import Foundation;

@class ChatSession.ChatStorageStream, ChatSync.ChatBatchProcessor, ChatSyncState.ChatInboxStream, ChatSyncState.ChatNetworkReachabilityStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSession.ChatFailedRetryableEventsWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSync.ChatBatchProcessor batchProcessor;
    ChatSyncState.ChatInboxStream inboxStream;
    ChatSyncState.ChatNetworkReachabilityStream networkReachabilityStream;
    ChatSession.ChatStorageStream storageStream;
}

@end

#endif /* _TtC11ChatSession31ChatFailedRetryableEventsWorker_h */
