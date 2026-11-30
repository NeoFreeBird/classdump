//
#ifndef _TtC16ChatConversation29KMPMessageListChatItemsWorker_h
#define _TtC16ChatConversation29KMPMessageListChatItemsWorker_h
@import Foundation;

@class ChatConversationServices.TargetMessage ?, ChatModels.ConversationChatItemsStream, ChatModels.ConversationQuickReplyStream, ChatModelsCore.SequenceNumber ?, _$s11XFoundation11AsyncWorkerCN, _$sSo014Subsystem_ios_B22Arm64_mainChatItemRepo_p;

@interface ChatConversation.KMPMessageListChatItemsWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    __C.Subsystem_ios_iosArm64_mainChatItemRepo chatItemRepo;
    ChatModels.ConversationChatItemsStream conversationChatItemsStream;
    ChatModels.ConversationQuickReplyStream conversationQuickReplyStream;
    ChatConversationServices.TargetMessage ? initialTargetMessage;
    ChatModelsCore.SequenceNumber ? readBoundarySequenceNumber;
}

@end

#endif /* _TtC16ChatConversation29KMPMessageListChatItemsWorker_h */
