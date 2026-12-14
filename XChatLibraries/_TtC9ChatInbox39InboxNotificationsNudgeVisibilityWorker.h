//
#ifndef _TtC9ChatInbox39InboxNotificationsNudgeVisibilityWorker_h
#define _TtC9ChatInbox39InboxNotificationsNudgeVisibilityWorker_h
@import Foundation;

@class ChatFeatureSwitches.ChatFeatures, ChatInbox.InboxConversationPreviewStream, ChatInbox.InboxNotificationsEnabling, ChatInbox.InboxNotificationsNudgeActionTriggerStream, ChatInbox.InboxNotificationsNudgeStore, ChatInbox.InboxNotificationsNudgeStream, ChatInbox.InboxPromptTriggerStream, Swift.Bool, _$s11XFoundation11AsyncWorkerCN, _$sSo014Subsystem_ios_B33Arm64_mainSimpleUserEventReporter_p;

@interface ChatInbox.InboxNotificationsNudgeVisibilityWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatInbox.InboxNotificationsNudgeActionTriggerStream actionTriggerStream;
    ChatFeatureSwitches.ChatFeatures chatFeatures;
    ChatInbox.InboxConversationPreviewStream inboxConversationPreviewStream;
    ChatInbox.InboxPromptTriggerStream inboxPromptTriggerStream;
    ChatInbox.InboxNotificationsEnabling notificationsEnabler;
    ChatInbox.InboxNotificationsNudgeStream notificationsNudgeStream;
    ChatInbox.InboxNotificationsNudgeStore store;
    __C.Subsystem_ios_iosArm64_mainSimpleUserEventReporter userEventReporter;
    Swift.Bool hasRequestedAutoShow;
    Swift.Bool hasScribedImpression;
}

@end

#endif /* _TtC9ChatInbox39InboxNotificationsNudgeVisibilityWorker_h */
