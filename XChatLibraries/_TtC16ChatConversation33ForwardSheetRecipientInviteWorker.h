//
#ifndef _TtC16ChatConversation33ForwardSheetRecipientInviteWorker_h
#define _TtC16ChatConversation33ForwardSheetRecipientInviteWorker_h
@import Foundation;

@class ChatConversation.MessageForwardSheetInviteActionStream, ChatModels.ChatToastActionTriggerStream, ChatSyncState.ChatActionStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversation.ForwardSheetRecipientInviteWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionStream actionStream;
    ChatConversation.MessageForwardSheetInviteActionStream inviteActionStream;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

@end

#endif /* _TtC16ChatConversation33ForwardSheetRecipientInviteWorker_h */
