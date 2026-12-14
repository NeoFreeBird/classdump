//
#ifndef _TtC9ChatInbox35InboxNotificationsNudgeActionWorker_h
#define _TtC9ChatInbox35InboxNotificationsNudgeActionWorker_h
@import Foundation;

@class ChatInbox.InboxConversationPreviewStream, ChatInbox.InboxNotificationsEnabling, ChatInbox.InboxNotificationsNudgeActionTriggerStream, ChatInbox.InboxNotificationsNudgeStore, ChatInbox.InboxPromptTriggerStream, ChatModels.ChatToastActionTriggerStream, _$s11XFoundation11AsyncWorkerCN, _$sSo014Subsystem_ios_B33Arm64_mainSimpleUserEventReporter_p;

@interface ChatInbox.InboxNotificationsNudgeActionWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatInbox.InboxNotificationsNudgeActionTriggerStream actionTriggerStream;
    ChatInbox.InboxConversationPreviewStream inboxConversationPreviewStream;
    ChatInbox.InboxPromptTriggerStream inboxPromptTriggerStream;
    ChatInbox.InboxNotificationsEnabling notificationsEnabler;
    ChatInbox.InboxNotificationsNudgeStore store;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    __C.Subsystem_ios_iosArm64_mainSimpleUserEventReporter userEventReporter;
}

@end

#endif /* _TtC9ChatInbox35InboxNotificationsNudgeActionWorker_h */
