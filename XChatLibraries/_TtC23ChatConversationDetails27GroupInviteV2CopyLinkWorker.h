//
#ifndef _TtC23ChatConversationDetails27GroupInviteV2CopyLinkWorker_h
#define _TtC23ChatConversationDetails27GroupInviteV2CopyLinkWorker_h
@import Foundation;

@class ChatConversationDetails.GroupInviteV2ActionTriggerStream, ChatConversationDetails.GroupInviteV2CopiedStream, ChatModels.ChatToastActionTriggerStream, ChatModels.ConversationMetadataStream, DispatchQueue, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversationDetails.GroupInviteV2CopyLinkWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.GroupInviteV2ActionTriggerStream actionTriggerStream;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversationDetails.GroupInviteV2CopiedStream copiedStream;
    DispatchQueue queue;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

@end

#endif /* _TtC23ChatConversationDetails27GroupInviteV2CopyLinkWorker_h */
