//
#ifndef _TtC23ChatConversationDetails41ConversationDetailsV2PendingMembersWorker_h
#define _TtC23ChatConversationDetails41ConversationDetailsV2PendingMembersWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsActionSending, ChatConversationDetails.ConversationDetailsV2PendingMembersStream, ChatModelsCore.ConversationID, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversationDetails.ConversationDetailsV2PendingMembersWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsActionSending actionSender;
    ChatModelsCore.ConversationID conversationID;
    ChatConversationDetails.ConversationDetailsV2PendingMembersStream pendingMembersStream;
}

@end

#endif /* _TtC23ChatConversationDetails41ConversationDetailsV2PendingMembersWorker_h */
