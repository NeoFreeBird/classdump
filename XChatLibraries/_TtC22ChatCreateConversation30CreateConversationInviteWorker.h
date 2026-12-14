//
#ifndef _TtC22ChatCreateConversation30CreateConversationInviteWorker_h
#define _TtC22ChatCreateConversation30CreateConversationInviteWorker_h
@import Foundation;

@class ChatCreateConversation.CreateConversationInviteActionStream, ChatSyncState.ChatActionStream, ChatSyncState.ChatUserInviteRequestStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatCreateConversation.CreateConversationInviteWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionStream actionStream;
    ChatCreateConversation.CreateConversationInviteActionStream inviteActionStream;
    ChatSyncState.ChatUserInviteRequestStream userInviteRequestStream;
}

@end

#endif /* _TtC22ChatCreateConversation30CreateConversationInviteWorker_h */
