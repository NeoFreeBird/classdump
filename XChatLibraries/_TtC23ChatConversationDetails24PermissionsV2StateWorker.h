//
#ifndef _TtC23ChatConversationDetails24PermissionsV2StateWorker_h
#define _TtC23ChatConversationDetails24PermissionsV2StateWorker_h
@import Foundation;

@class ChatConversationDetails.PermissionsV2ActionTriggerStream, ChatConversationDetails.PermissionsV2StateStream, ChatModels.ConversationMetadataStream, DispatchQueue, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversationDetails.PermissionsV2StateWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.PermissionsV2ActionTriggerStream actionTriggerStream;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    DispatchQueue queue;
    ChatConversationDetails.PermissionsV2StateStream stateStream;
}

@end

#endif /* _TtC23ChatConversationDetails24PermissionsV2StateWorker_h */
