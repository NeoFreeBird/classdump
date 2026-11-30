//
#ifndef _TtC16ChatConversation38ConversationRecipientInviteStateWorker_h
#define _TtC16ChatConversation38ConversationRecipientInviteStateWorker_h
@import Foundation;

@class ChatMessageComposer.MessageComposerRecipientInviteStateStream, ChatModelsCore.ConversationID, ChatModelsCore.UserID, ChatSyncState.ChatInboxProviding, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.ConversationRecipientInviteStateWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatModelsCore.ConversationID conversationID;
    ChatSyncState.ChatInboxProviding inboxProvider;
    ChatMessageComposer.MessageComposerRecipientInviteStateStream messageComposerRecipientInviteStateStream;
    ChatModelsCore.UserID owner;
}

@end

#endif /* _TtC16ChatConversation38ConversationRecipientInviteStateWorker_h */
