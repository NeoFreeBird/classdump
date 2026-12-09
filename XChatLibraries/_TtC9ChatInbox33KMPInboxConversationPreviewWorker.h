//
#ifndef _TtC9ChatInbox33KMPInboxConversationPreviewWorker_h
#define _TtC9ChatInbox33KMPInboxConversationPreviewWorker_h
@import Foundation;

@class ChatInbox.InboxConversationPreviewStream, Swift.Bool, _$s11XFoundation11AsyncWorkerCN, _$sSo014Subsystem_ios_B34Arm64_mainConversationMetadataRepo_p, _$sSo014Subsystem_ios_B36Arm64_mainIosConversationPreviewRepoC;

@interface ChatInbox.KMPInboxConversationPreviewWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    __C.Subsystem_ios_iosArm64_mainConversationMetadataRepo conversationMetadataRepo;
    __C.Subsystem_ios_iosArm64_mainIosConversationPreviewRepo conversationPreviewRepo;
    ChatInbox.InboxConversationPreviewStream inboxConversationPreviewStream;
    Swift.Bool isNewMessagesPreviewEnabled;
}

@end

#endif /* _TtC9ChatInbox33KMPInboxConversationPreviewWorker_h */
