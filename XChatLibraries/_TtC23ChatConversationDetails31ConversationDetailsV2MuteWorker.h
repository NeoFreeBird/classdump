//
#ifndef _TtC23ChatConversationDetails31ConversationDetailsV2MuteWorker_h
#define _TtC23ChatConversationDetails31ConversationDetailsV2MuteWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsActionSending, ChatConversationDetails.ConversationDetailsV2ActionTriggerStream, ChatConversationDetails.ConversationDetailsV2MuteStream, ChatConversationDetails.ConversationDetailsV2StateStream, ChatModels.ChatToastActionTriggerStream, ChatModelsCore.ConversationID, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversationDetails.ConversationDetailsV2MuteWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsActionSending actionSender;
    ChatConversationDetails.ConversationDetailsV2ActionTriggerStream actionTriggerStream;
    ChatModelsCore.ConversationID conversationID;
    ChatConversationDetails.ConversationDetailsV2MuteStream muteStream;
    ChatConversationDetails.ConversationDetailsV2StateStream stateStream;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

@end

#endif /* _TtC23ChatConversationDetails31ConversationDetailsV2MuteWorker_h */
