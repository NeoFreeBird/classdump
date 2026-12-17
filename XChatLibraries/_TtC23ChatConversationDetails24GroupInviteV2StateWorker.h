//
#ifndef _TtC23ChatConversationDetails24GroupInviteV2StateWorker_h
#define _TtC23ChatConversationDetails24GroupInviteV2StateWorker_h
@import Foundation;

@class ChatConversationDetails.GroupInviteV2CopiedStream, ChatConversationDetails.GroupInviteV2JoinRequestLoadingStream, ChatConversationDetails.GroupInviteV2JoinRequestsStream, ChatConversationDetails.GroupInviteV2StateStream, ChatConversationDetails.GroupInviteV2ToggleStream, ChatModels.ConversationMetadataStream, DispatchQueue, _$s11XFoundation13CombineWorkerCN, _$ss5Int32VMn;

@interface ChatConversationDetails.GroupInviteV2StateWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversationDetails.GroupInviteV2CopiedStream copiedStream;
    ChatConversationDetails.GroupInviteV2JoinRequestLoadingStream joinRequestLoadingStream;
    ChatConversationDetails.GroupInviteV2JoinRequestsStream joinRequestsStream;
    nominal type descriptor for Swift.Int32 maxGroupSize;
    DispatchQueue queue;
    ChatConversationDetails.GroupInviteV2StateStream stateStream;
    ChatConversationDetails.GroupInviteV2ToggleStream toggleStream;
}

@end

#endif /* _TtC23ChatConversationDetails24GroupInviteV2StateWorker_h */
