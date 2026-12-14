//
#ifndef _TtC8ChatRoot23UserInviteRequestWorker_h
#define _TtC8ChatRoot23UserInviteRequestWorker_h
@import Foundation;

@class ChatModels.ChatToastActionTriggerStream, ChatSyncState.ChatActionStream, ChatSyncState.ChatUserInviteRequestStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatRoot.UserInviteRequestWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionStream actionStream;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    ChatSyncState.ChatUserInviteRequestStream userInviteRequestStream;
}

@end

#endif /* _TtC8ChatRoot23UserInviteRequestWorker_h */
