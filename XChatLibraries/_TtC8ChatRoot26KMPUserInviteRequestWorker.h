//
#ifndef _TtC8ChatRoot26KMPUserInviteRequestWorker_h
#define _TtC8ChatRoot26KMPUserInviteRequestWorker_h
@import Foundation;

@class ChatModels.ChatToastActionTriggerStream, ChatSyncState.ChatUserInviteRequestStream, _$s11XFoundation11AsyncWorkerCN, _$sSo014Subsystem_ios_B25Arm64_mainUserInviteStore_p;

@interface ChatRoot.KMPUserInviteRequestWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    ChatSyncState.ChatUserInviteRequestStream userInviteRequestStream;
    __C.Subsystem_ios_iosArm64_mainUserInviteStore userInviteStore;
}

@end

#endif /* _TtC8ChatRoot26KMPUserInviteRequestWorker_h */
