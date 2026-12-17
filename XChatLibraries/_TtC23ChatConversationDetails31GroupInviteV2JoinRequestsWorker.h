//
#ifndef _TtC23ChatConversationDetails31GroupInviteV2JoinRequestsWorker_h
#define _TtC23ChatConversationDetails31GroupInviteV2JoinRequestsWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsActionSending, ChatConversationDetails.GroupInviteV2JoinRequestsStream, ChatModelsCore.ConversationID, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversationDetails.GroupInviteV2JoinRequestsWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsActionSending actionSender;
    ChatModelsCore.ConversationID conversationID;
    ChatConversationDetails.GroupInviteV2JoinRequestsStream joinRequestsStream;
}

@end

#endif /* _TtC23ChatConversationDetails31GroupInviteV2JoinRequestsWorker_h */
