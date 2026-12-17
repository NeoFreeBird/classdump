//
#ifndef _TtC23ChatConversationDetails25GroupInviteV2ToggleWorker_h
#define _TtC23ChatConversationDetails25GroupInviteV2ToggleWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsActionSending, ChatConversationDetails.GroupInviteV2ActionTriggerStream, ChatConversationDetails.GroupInviteV2PresentationTriggerStream, ChatConversationDetails.GroupInviteV2ToggleStream, ChatModels.ConversationMetadataStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversationDetails.GroupInviteV2ToggleWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsActionSending actionSender;
    ChatConversationDetails.GroupInviteV2ActionTriggerStream actionTriggerStream;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversationDetails.GroupInviteV2PresentationTriggerStream presentationTriggerStream;
    ChatConversationDetails.GroupInviteV2ToggleStream toggleStream;
}

@end

#endif /* _TtC23ChatConversationDetails25GroupInviteV2ToggleWorker_h */
