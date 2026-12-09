//
#ifndef _TtC16ChatConversation24ReactionTrayActionWorker_h
#define _TtC16ChatConversation24ReactionTrayActionWorker_h
@import Foundation;

@class ChatConversation.MessageReactionSending, ChatConversation.ReactionTrayActionTriggerStream, ChatModels.ChatMessageItem, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversation.ReactionTrayActionWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversation.ReactionTrayActionTriggerStream actionTriggerStream;
    ChatModels.ChatMessageItem message;
    ChatConversation.MessageReactionSending messageReactionSender;
}

@end

#endif /* _TtC16ChatConversation24ReactionTrayActionWorker_h */
