//
#ifndef _TtC23ChatConversationDetails40ConversationDetailsV2VanishingModeWorker_h
#define _TtC23ChatConversationDetails40ConversationDetailsV2VanishingModeWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsActionSending, ChatConversationDetails.ConversationDetailsV2ActionTriggerStream, ChatConversationDetails.ConversationDetailsV2PresentationTriggerStream, ChatModels.ChatToastActionTriggerStream, ChatModelsCore.ConversationID, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversationDetails.ConversationDetailsV2VanishingModeWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsActionSending actionSender;
    ChatConversationDetails.ConversationDetailsV2ActionTriggerStream actionTriggerStream;
    ChatModelsCore.ConversationID conversationID;
    ChatConversationDetails.ConversationDetailsV2PresentationTriggerStream presentationTriggerStream;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

@end

#endif /* _TtC23ChatConversationDetails40ConversationDetailsV2VanishingModeWorker_h */
