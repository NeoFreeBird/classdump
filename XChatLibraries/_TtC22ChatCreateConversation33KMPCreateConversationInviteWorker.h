//
#ifndef _TtC22ChatCreateConversation33KMPCreateConversationInviteWorker_h
#define _TtC22ChatCreateConversation33KMPCreateConversationInviteWorker_h
@import Foundation;

@class ChatCreateConversation.CreateConversationInviteActionStream, ChatSyncState.ChatUserInviteRequestStream, _$s11XFoundation11AsyncWorkerCN, _$sSo014Subsystem_ios_B25Arm64_mainUserInviteStore_p;

@interface ChatCreateConversation.KMPCreateConversationInviteWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatCreateConversation.CreateConversationInviteActionStream inviteActionStream;
    ChatSyncState.ChatUserInviteRequestStream userInviteRequestStream;
    __C.Subsystem_ios_iosArm64_mainUserInviteStore userInviteStore;
}

@end

#endif /* _TtC22ChatCreateConversation33KMPCreateConversationInviteWorker_h */
