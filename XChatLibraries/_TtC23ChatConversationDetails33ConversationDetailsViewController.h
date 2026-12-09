//
#ifndef _TtC23ChatConversationDetails33ConversationDetailsViewController_h
#define _TtC23ChatConversationDetails33ConversationDetailsViewController_h
@import Foundation;

@class ChatAttachmentViewer.AttachmentViewerBuilder, ChatConversationDetails.AddParticipantBuilder, ChatConversationDetails.ChatThemePickerBuilder, ChatConversationDetails.ConversationAttachmentMessageBuilding, ChatConversationDetails.ConversationAttachmentTabsBuilder, ChatConversationDetails.ConversationDetailsListener ?, ChatConversationDetails.ConversationDetailsNavigation, ChatConversationDetails.ConversationDetailsViewModel, ChatConversationDetails.ConversationDetailsWorkerPluginPoint, ChatConversationDetails.ConversationEditGroupBuilder, ChatConversationDetails.ConversationEditNicknameTrayBuilder, ChatConversationDetails.ConversationEncryptionUpsellBuilder, ChatConversationDetails.ConversationParticipantListBuilder, ChatConversationDetails.GroupPhotoPickerFlow, ChatConversationDetails.ParticipantSheetBuilder, ChatConversationDetails.SafetyNumberBuilder, ChatConversationDetails.VanishingModeBuilder, ChatConversationServices.ChatLinkWarningPresenter, ChatKotlin.ConversationObjectGraphProvider, ChatMessageComposer.MessageComposerSendCoordinating, ChatModels.ChatToastActionTriggerStream, ChatModels.ConversationMetadataStream, ChatSyncState.ChatContentProviding, ChatSyncState.ChatConversationProviding, ChatSyncState.ChatMediaDownloading, ChatUI.ChatPinnedHostingController _$s7SwiftUI7AnyViewVMn, ChatUI.ChatProviders, Swift.Bool, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.ConversationDetailsViewController : ChatUI.ChatPinnedHostingController nominal type descriptor for SwiftUI.AnyView { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsListener ? listener;
    ChatConversationDetails.AddParticipantBuilder addParticipantBuilder;
    ChatConversationDetails.ConversationAttachmentTabsBuilder attachmentTabsBuilder;
    ChatAttachmentViewer.AttachmentViewerBuilder attachmentViewerBuilder;
    ChatAttachmentViewer.AttachmentViewerBuilder avatarViewerBuilder;
    ChatUI.ChatProviders chatProviders;
    ChatConversationDetails.ChatThemePickerBuilder chatThemePickerBuilder;
    ChatConversationDetails.ConversationAttachmentMessageBuilding conversationAttachmentMessageBuilder;
    ChatConversationDetails.ConversationDetailsNavigation conversationDetailsNavigation;
    ChatConversationDetails.ConversationEditGroupBuilder conversationEditGroupBuilder;
    ChatConversationDetails.ConversationEditNicknameTrayBuilder conversationEditNicknameTrayBuilder;
    ChatConversationDetails.ConversationEncryptionUpsellBuilder conversationEncryptionUpsellBuilder;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatKotlin.ConversationObjectGraphProvider conversationObjectGraphProvider;
    ChatSyncState.ChatConversationProviding conversationProvider;
    ChatConversationDetails.GroupPhotoPickerFlow groupPhotoPickerFlow;
    Swift.Bool isNativeRewrite;
    ChatConversationServices.ChatLinkWarningPresenter linkWarningPresenter;
    ChatMessageComposer.MessageComposerSendCoordinating messageComposerSendCoordinator;
    ChatConversationDetails.ConversationParticipantListBuilder participantListBuilder;
    ChatConversationDetails.ParticipantSheetBuilder participantSheetBuilder;
    ChatConversationDetails.SafetyNumberBuilder safetyNumberBuilder;
    ChatSyncState.ChatMediaDownloading mediaDownloader;
    ChatSyncState.ChatContentProviding contentProvider;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    ChatConversationDetails.VanishingModeBuilder vanishingModeBuilder;
    ChatConversationDetails.ConversationDetailsViewModel viewModel;
    ChatConversationDetails.ConversationDetailsWorkerPluginPoint workerPluginPoint;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)didTapClose;
- (void)didTapEdit;

@end

#endif /* _TtC23ChatConversationDetails33ConversationDetailsViewController_h */
