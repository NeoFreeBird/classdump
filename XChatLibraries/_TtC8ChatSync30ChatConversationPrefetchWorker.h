//
#ifndef _TtC8ChatSync30ChatConversationPrefetchWorker_h
#define _TtC8ChatSync30ChatConversationPrefetchWorker_h
@import Foundation;

@class ChatSync.ChatConversationPrefetchStream, ChatSync.ChatHistoryFetcher, _$s11XFoundation13CombineWorkerCN;

@interface ChatSync.ChatConversationPrefetchWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatSync.ChatConversationPrefetchStream conversationPrefetchStream;
    ChatSync.ChatHistoryFetcher historyFetcher;
}

@end

#endif /* _TtC8ChatSync30ChatConversationPrefetchWorker_h */
