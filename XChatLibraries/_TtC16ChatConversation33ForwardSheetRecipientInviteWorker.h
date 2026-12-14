//
#ifndef _TtC16ChatConversation33ForwardSheetRecipientInviteWorker_h
#define _TtC16ChatConversation33ForwardSheetRecipientInviteWorker_h
@import Foundation;

@class ChatConversation.MessageForwardSheetInviteActionStream, ChatSyncState.ChatActionStream, ChatSyncState.ChatUserInviteRequestStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversation.ForwardSheetRecipientInviteWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionStream actionStream;
    ChatConversation.MessageForwardSheetInviteActionStream inviteActionStream;
    ChatSyncState.ChatUserInviteRequestStream userInviteRequestStream;
}

@end

#endif /* _TtC16ChatConversation33ForwardSheetRecipientInviteWorker_h */
