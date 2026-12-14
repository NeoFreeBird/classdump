//
#ifndef _TtC16ChatConversation29MessageListReadBoundaryWorker_h
#define _TtC16ChatConversation29MessageListReadBoundaryWorker_h
@import Foundation;

@class ChatConversation.MessageListReadBoundaryStream, ChatSyncState.ChatConversationProviding, _$s11XFoundation11AsyncWorkerCN, _$sSi;

@interface ChatConversation.MessageListReadBoundaryWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatConversationProviding conversationProvider;
    ChatConversation.MessageListReadBoundaryStream messageListReadBoundaryStream;
    Swift.Int attemptsWithoutProgress;
    Swift.Int olderPageCount;
}

@end

#endif /* _TtC16ChatConversation29MessageListReadBoundaryWorker_h */
