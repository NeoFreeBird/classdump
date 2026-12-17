//
#ifndef _TtC23ChatConversationDetails23PermissionsV2SaveWorker_h
#define _TtC23ChatConversationDetails23PermissionsV2SaveWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsActionSending, ChatConversationDetails.PermissionsV2ActionTriggerStream, ChatConversationDetails.PermissionsV2StateStream, ChatModels.ConversationMetadataStream, ChatModelsCore.ConversationID, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversationDetails.PermissionsV2SaveWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsActionSending actionSender;
    ChatConversationDetails.PermissionsV2ActionTriggerStream actionTriggerStream;
    ChatModelsCore.ConversationID conversationID;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversationDetails.PermissionsV2StateStream stateStream;
}

@end

#endif /* _TtC23ChatConversationDetails23PermissionsV2SaveWorker_h */
