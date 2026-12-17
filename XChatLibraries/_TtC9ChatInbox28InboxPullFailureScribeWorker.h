//
#ifndef _TtC9ChatInbox28InboxPullFailureScribeWorker_h
#define _TtC9ChatInbox28InboxPullFailureScribeWorker_h
@import Foundation;

@class ChatInbox.InboxConversationPreviewStream, ChatInbox.InboxPullRetryStream, ChatInbox.InboxVisibilityStream, _$s11XFoundation13CombineWorkerCN, _$sSo014Subsystem_ios_B33Arm64_mainSimpleUserEventReporter_p;

@interface ChatInbox.InboxPullFailureScribeWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatInbox.InboxConversationPreviewStream inboxConversationPreviewStream;
    ChatInbox.InboxPullRetryStream inboxPullRetryStream;
    ChatInbox.InboxVisibilityStream inboxVisibilityStream;
    __C.Subsystem_ios_iosArm64_mainSimpleUserEventReporter userEventReporter;
}

@end

#endif /* _TtC9ChatInbox28InboxPullFailureScribeWorker_h */
