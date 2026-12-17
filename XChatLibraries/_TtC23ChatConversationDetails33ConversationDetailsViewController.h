//
#ifndef _TtC23ChatConversationDetails33ConversationDetailsViewController_h
#define _TtC23ChatConversationDetails33ConversationDetailsViewController_h
@import Foundation;

@class ChatAttachmentViewer.AttachmentViewerBuilder, ChatConversationDetails.AddParticipantBuilder, ChatConversationDetails.ChatThemeHostingController, ChatConversationDetails.ChatThemePickerBuilder, ChatConversationDetails.ConversationAttachmentTabsBuilder, ChatConversationDetails.ConversationChatThemeStream, ChatConversationDetails.ConversationDetailsListener ?, ChatConversationDetails.ConversationDetailsNavigation, ChatConversationDetails.ConversationDetailsViewModel, ChatConversationDetails.ConversationDetailsWorkerPluginPoint, ChatConversationDetails.ConversationEditGroupBuilder, ChatConversationDetails.ConversationEditNicknameTrayBuilder, ChatConversationDetails.ConversationEncryptionUpsellBuilder, ChatConversationDetails.ConversationParticipantListBuilder, ChatConversationDetails.GroupPhotoPickerFlow, ChatConversationDetails.ParticipantSheetBuilder, ChatConversationDetails.SafetyNumberBuilder, ChatConversationDetails.VanishingModeBuilder, ChatConversationServices.ConversationChatThemeTintStream, ChatModels.ChatToastActionTriggerStream, ChatModels.ConversationMetadataStream, ChatUI.ChatProviders, ChatUI.ZoomTransitionAnchor, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.ConversationDetailsViewController : ChatConversationDetails.ChatThemeHostingController { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsListener ? listener;
    ChatConversationDetails.AddParticipantBuilder addParticipantBuilder;
    ChatConversationDetails.ConversationAttachmentTabsBuilder attachmentTabsBuilder;
    ChatAttachmentViewer.AttachmentViewerBuilder avatarViewerBuilder;
    ChatUI.ChatProviders chatProviders;
    ChatConversationDetails.ChatThemePickerBuilder chatThemePickerBuilder;
    ChatConversationDetails.ConversationChatThemeStream conversationChatThemeStream;
    ChatConversationServices.ConversationChatThemeTintStream conversationChatThemeTintStream;
    ChatConversationDetails.ConversationDetailsNavigation conversationDetailsNavigation;
    ChatConversationDetails.ConversationEditGroupBuilder conversationEditGroupBuilder;
    ChatConversationDetails.ConversationEditNicknameTrayBuilder conversationEditNicknameTrayBuilder;
    ChatConversationDetails.ConversationEncryptionUpsellBuilder conversationEncryptionUpsellBuilder;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversationDetails.GroupPhotoPickerFlow groupPhotoPickerFlow;
    ChatConversationDetails.ConversationParticipantListBuilder participantListBuilder;
    ChatConversationDetails.ParticipantSheetBuilder participantSheetBuilder;
    ChatConversationDetails.SafetyNumberBuilder safetyNumberBuilder;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    ChatConversationDetails.VanishingModeBuilder vanishingModeBuilder;
    ChatConversationDetails.ConversationDetailsViewModel viewModel;
    ChatConversationDetails.ConversationDetailsWorkerPluginPoint workerPluginPoint;
    ChatUI.ZoomTransitionAnchor zoomTransitionAnchor;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)didTapClose;
- (void)didTapEdit;

@end

#endif /* _TtC23ChatConversationDetails33ConversationDetailsViewController_h */
