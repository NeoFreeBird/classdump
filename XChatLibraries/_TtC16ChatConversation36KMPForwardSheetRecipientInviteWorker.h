//
#ifndef _TtC16ChatConversation36KMPForwardSheetRecipientInviteWorker_h
#define _TtC16ChatConversation36KMPForwardSheetRecipientInviteWorker_h
@import Foundation;

@class ChatConversation.MessageForwardSheetInviteActionStream, ChatModels.ChatToastActionTriggerStream, _$s11XFoundation11AsyncWorkerCN, _$sSo014Subsystem_ios_B25Arm64_mainUserInviteStore_p;

@interface ChatConversation.KMPForwardSheetRecipientInviteWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversation.MessageForwardSheetInviteActionStream inviteActionStream;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    __C.Subsystem_ios_iosArm64_mainUserInviteStore userInviteStore;
}

@end

#endif /* _TtC16ChatConversation36KMPForwardSheetRecipientInviteWorker_h */
