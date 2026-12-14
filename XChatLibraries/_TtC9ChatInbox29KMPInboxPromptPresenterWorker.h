//
#ifndef _TtC9ChatInbox29KMPInboxPromptPresenterWorker_h
#define _TtC9ChatInbox29KMPInboxPromptPresenterWorker_h
@import Foundation;

@class ChatGrokBot.GrokBotsInboxPromptBuilder, ChatGrokBot.GrokBotsInboxPromptShownStore, ChatInbox.ExternalAppIntegrationsPromptBuilder, ChatInbox.InboxNavigation, ChatInbox.InboxNotificationsNudgeBuilder, ChatInbox.InboxNotificationsNudgeStore, ChatInbox.InboxPresenterContext, ChatInbox.InboxPromptTriggerStream, ChatInbox.KMPInboxPromptPresenterWorker.PresentationState, ChatInbox.OpenInboxPromptBuilder, ChatPasscode.ChatPasscodeBuilder, ChatUtilities.ChatInboxDialogProviding, _$s10Foundation4UUIDVMn ?, _$s11XFoundation13CombineWorkerCN, _$s13XDesignSystem25TrayManagerViewControllerCMn ?, _$sSa -> ChatInbox.InboxPrompt, _$sSo014Subsystem_ios_B33Arm64_mainSimpleUserEventReporter_p, _$sSo25UIImpactFeedbackGeneratorC;

@interface ChatInbox.KMPInboxPromptPresenterWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatPasscode.ChatPasscodeBuilder chatPasscodeBuilder;
    ChatInbox.InboxPresenterContext context;
    ChatInbox.ExternalAppIntegrationsPromptBuilder externalAppIntegrationsPromptBuilder;
    ChatGrokBot.GrokBotsInboxPromptBuilder grokBotsInboxPromptBuilder;
    ChatGrokBot.GrokBotsInboxPromptShownStore grokBotsInboxPromptShownStore;
    __C.UIImpactFeedbackGenerator homeDialogFeedbackGenerator;
    ChatUtilities.ChatInboxDialogProviding inboxDialogProvider;
    ChatInbox.InboxNavigation inboxNavigation;
    ChatInbox.InboxNotificationsNudgeBuilder inboxNotificationsNudgeBuilder;
    ChatInbox.InboxNotificationsNudgeStore inboxNotificationsNudgeStore;
    ChatInbox.InboxPromptTriggerStream inboxPromptTriggerStream;
    ChatInbox.OpenInboxPromptBuilder openInboxPromptBuilder;
    __C.Subsystem_ios_iosArm64_mainSimpleUserEventReporter userEventReporter;
    ChatInbox.KMPInboxPromptPresenterWorker.PresentationState presentationState;
    nominal type descriptor for Foundation.UUID ? presentedHomeDialogID;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? presentedHomeDialogTray;
    Swift.Array -> ChatInbox.InboxPrompt queue;
}

@end

#endif /* _TtC9ChatInbox29KMPInboxPromptPresenterWorker_h */
