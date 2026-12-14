//
#ifndef _TtC16ChatConversation32KMPMessageListReadBoundaryWorker_h
#define _TtC16ChatConversation32KMPMessageListReadBoundaryWorker_h
@import Foundation;

@class ChatConversation.MessageListReadBoundaryStream, ChatModels.ConversationChatItemsStream, ChatModelsCore.SequenceNumber ?, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversation.KMPMessageListReadBoundaryWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatModels.ConversationChatItemsStream conversationChatItemsStream;
    ChatConversation.MessageListReadBoundaryStream messageListReadBoundaryStream;
    ChatModelsCore.SequenceNumber ? readBoundarySequenceNumber;
}

@end

#endif /* _TtC16ChatConversation32KMPMessageListReadBoundaryWorker_h */
