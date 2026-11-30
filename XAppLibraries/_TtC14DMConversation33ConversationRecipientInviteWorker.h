//
#ifndef _TtC14DMConversation33ConversationRecipientInviteWorker_h
#define _TtC14DMConversation33ConversationRecipientInviteWorker_h
@import Foundation;

@class _$s10ChatModels0A24ToastActionTriggerStreamCMn, _$s11XFoundation11AsyncWorkerCN, _$s13ChatSyncState0A12ActionStreamCMn, _$s14ChatModelsCore14ConversationIDOMn, _$s14ChatModelsCore6UserIDVMn, _$s19ChatMessageComposer0bC19ActionTriggerStreamCMn;

@interface DMConversation.ConversationRecipientInviteWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    nominal type descriptor for ChatSyncState.ChatActionStream actionStream;
    nominal type descriptor for ChatModelsCore.ConversationID conversationID;
    nominal type descriptor for ChatMessageComposer.MessageComposerActionTriggerStream messageComposerActionTriggerStream;
    nominal type descriptor for ChatModelsCore.UserID owner;
    nominal type descriptor for ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

@end

#endif /* _TtC14DMConversation33ConversationRecipientInviteWorker_h */
