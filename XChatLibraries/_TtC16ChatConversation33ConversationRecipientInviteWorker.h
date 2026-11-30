//
#ifndef _TtC16ChatConversation33ConversationRecipientInviteWorker_h
#define _TtC16ChatConversation33ConversationRecipientInviteWorker_h
@import Foundation;

@class ChatMessageComposer.MessageComposerActionTriggerStream, ChatModels.ChatToastActionTriggerStream, ChatModelsCore.ConversationID, ChatModelsCore.UserID, ChatSyncState.ChatActionStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversation.ConversationRecipientInviteWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionStream actionStream;
    ChatModelsCore.ConversationID conversationID;
    ChatMessageComposer.MessageComposerActionTriggerStream messageComposerActionTriggerStream;
    ChatModelsCore.UserID owner;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

@end

#endif /* _TtC16ChatConversation33ConversationRecipientInviteWorker_h */
