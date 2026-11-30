//
#ifndef _TtC14DMConversation38ConversationRecipientInviteStateWorker_h
#define _TtC14DMConversation38ConversationRecipientInviteStateWorker_h
@import Foundation;

@class _$s11XFoundation13CombineWorkerCN, _$s13ChatSyncState0A14InboxProvidingMp, _$s14ChatModelsCore14ConversationIDOMn, _$s14ChatModelsCore6UserIDVMn, _$s19ChatMessageComposer0bC26RecipientInviteStateStreamCMn;

@interface DMConversation.ConversationRecipientInviteStateWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    nominal type descriptor for ChatModelsCore.ConversationID conversationID;
    protocol descriptor for ChatSyncState.ChatInboxProviding inboxProvider;
    nominal type descriptor for ChatMessageComposer.MessageComposerRecipientInviteStateStream messageComposerRecipientInviteStateStream;
    nominal type descriptor for ChatModelsCore.UserID owner;
}

@end

#endif /* _TtC14DMConversation38ConversationRecipientInviteStateWorker_h */
