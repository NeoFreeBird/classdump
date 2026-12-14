//
#ifndef _TtC23ChatConversationDetails44ConversationDetailsV2ClearConversationWorker_h
#define _TtC23ChatConversationDetails44ConversationDetailsV2ClearConversationWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsActionSending, ChatConversationDetails.ConversationDetailsV2ActionTriggerStream, ChatModels.ChatToastActionTriggerStream, ChatModelsCore.ConversationID, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversationDetails.ConversationDetailsV2ClearConversationWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsActionSending actionSender;
    ChatConversationDetails.ConversationDetailsV2ActionTriggerStream actionTriggerStream;
    ChatModelsCore.ConversationID conversationID;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

@end

#endif /* _TtC23ChatConversationDetails44ConversationDetailsV2ClearConversationWorker_h */
