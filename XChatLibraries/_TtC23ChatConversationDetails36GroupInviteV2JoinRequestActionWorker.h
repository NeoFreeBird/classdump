//
#ifndef _TtC23ChatConversationDetails36GroupInviteV2JoinRequestActionWorker_h
#define _TtC23ChatConversationDetails36GroupInviteV2JoinRequestActionWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsActionSending, ChatConversationDetails.GroupInviteV2ActionTriggerStream, ChatConversationDetails.GroupInviteV2JoinRequestLoadingStream, ChatConversationDetails.GroupInviteV2JoinRequestsStream, ChatModels.ChatToastActionTriggerStream, ChatModelsCore.ConversationID, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversationDetails.GroupInviteV2JoinRequestActionWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsActionSending actionSender;
    ChatConversationDetails.GroupInviteV2ActionTriggerStream actionTriggerStream;
    ChatModelsCore.ConversationID conversationID;
    ChatConversationDetails.GroupInviteV2JoinRequestLoadingStream joinRequestLoadingStream;
    ChatConversationDetails.GroupInviteV2JoinRequestsStream joinRequestsStream;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

@end

#endif /* _TtC23ChatConversationDetails36GroupInviteV2JoinRequestActionWorker_h */
