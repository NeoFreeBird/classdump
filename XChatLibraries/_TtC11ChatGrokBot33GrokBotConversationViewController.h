//
#ifndef _TtC11ChatGrokBot33GrokBotConversationViewController_h
#define _TtC11ChatGrokBot33GrokBotConversationViewController_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class ChatAttachmentViewer.AttachmentMediaSaver, ChatAttachmentViewer.AttachmentViewerBuilder, ChatConversationServices.ConversationNavigation, ChatGrokBot.GrokBotApprovalPagePresenter, ChatGrokBot.GrokBotAttachmentFileStore, ChatGrokBot.GrokBotAttachmentViewerSource ?, ChatGrokBot.GrokBotAutoReviewApprovalTrayContentViewController ?, ChatGrokBot.GrokBotAutoReviewRuleEditorBuilder, ChatGrokBot.GrokBotAutoReviewRulesBuilder, ChatGrokBot.GrokBotAutoReviewStore, ChatGrokBot.GrokBotAvatarTitleButton ?, ChatGrokBot.GrokBotBackBadgeStream, ChatGrokBot.GrokBotCallRecordingLoading, ChatGrokBot.GrokBotCardFocusOverlayView ?, ChatGrokBot.GrokBotCartStore ??, ChatGrokBot.GrokBotCartSubscriptionGate, ChatGrokBot.GrokBotConnectConsentPresenter ?, ChatGrokBot.GrokBotConnectDataCenterPresenter, ChatGrokBot.GrokBotConnectorBrowser, ChatGrokBot.GrokBotConnectorPendingDetail ?, ChatGrokBot.GrokBotConnectorSignInSession, ChatGrokBot.GrokBotConnectorSupport, ChatGrokBot.GrokBotConnectorXAccountSignIn, ChatGrokBot.GrokBotConversationBuilder, ChatGrokBot.GrokBotConversationContainer, ChatGrokBot.GrokBotConversationDetailsBuilding, ChatGrokBot.GrokBotConversationListener ?, ChatGrokBot.GrokBotConversationView ?, ChatGrokBot.GrokBotConversationViewModel, ChatGrokBot.GrokBotConversationWorkerPluginPoint, ChatGrokBot.GrokBotExchangeTitleView ?, ChatGrokBot.GrokBotGroupChatNoticeViewController ?, ChatGrokBot.GrokBotGroupChatsPhase, ChatGrokBot.GrokBotHostSettingsStore, ChatGrokBot.GrokBotMentionAutocompleteService, ChatGrokBot.GrokBotMessageActionPluginPoint ?, ChatGrokBot.GrokBotMessageActionSheetBuilder, ChatGrokBot.GrokBotMessageAttachmentFileResolver ?, ChatGrokBot.GrokBotMessageComposerBuilder, ChatGrokBot.GrokBotMessageForwardSheetBuildable, ChatGrokBot.GrokBotMessageListViewController ?, ChatGrokBot.GrokBotMessagingGroupChatLogViewController ?, ChatGrokBot.GrokBotNavigation, ChatGrokBot.GrokBotNavigationTitleView, ChatGrokBot.GrokBotPagePreviews ??, ChatGrokBot.GrokBotPageStore ?, ChatGrokBot.GrokBotPostViewBuilding ?, ChatGrokBot.GrokBotReactionsSheetBuilder, ChatGrokBot.GrokBotReadOnlyConversationFooterViewController ?, ChatGrokBot.GrokBotReplyQuoteMediaLoader ?, ChatGrokBot.GrokBotScribing, ChatGrokBot.GrokBotSession, ChatGrokBot.GrokBotShoppingSubscription ??, ChatGrokBot.GrokBotThreadOverlayViewController ?, ChatGrokBot.GrokBotTrainingOptInPresenter, ChatGrokBot.GrokBotTranscriptReveal ?, ChatGrokBot.GrokBotUsageWarningBannerViewController ?, ChatGrokBot.GrokBotVaultBuilder, ChatGrokBot.GrokBotVaultEditorBuilder, ChatGrokBot.GrokBotVaultItemBuilder, ChatGrokBot.GrokBotVoiceCallActionTriggerStream, ChatGrokUpsell.PremiumUpsellNavigation, ChatMessageComposer.MessageComposerActionTriggerStream, ChatMessageComposer.MessageComposerSource, ChatModels.AudioPlaybackStream, ChatModels.ChatToastActionTriggerStream, ChatModels.MessageDateInfoStream, ChatModels.PremiumSubscriptionTierStream, ChatUI.ChatNavigationStackFactory, ChatUI.ChatProviders, ChatUtilities.ChatDateFormatter, ChatUtilities.ChatSettingsProvider, GrokBotMark.GrokBotIdentityColor ?, Swift.Bool, UIViewController, _$s13XDesignSystem25TrayManagerViewControllerCMn ?, _$s7Combine14AnyCancellableCMn ?, _$s7Combine9PublishedVMn GrokBotRelay.SandAgentSummary, _$sSSSg, _$sSaySSG, _$sSaySo16UIViewControllerCG, _$sScTyyt _$ss5NeverOMn ?, _$sSd7endTime_Si5curvetSg, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo15UIBarButtonItemCSg, _$sSo16UINavigationItemCSg, _$sSo16UIViewControllerCSg, _$sSo25UIImpactFeedbackGeneratorC, _$sSo31UINotificationFeedbackGeneratorC, __C.CGRect ?;

@interface ChatGrokBot.GrokBotConversationViewController : UIViewController <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotConversationListener ? listener;
    ChatModels.AudioPlaybackStream audioPlaybackStream;
    ChatGrokBot.GrokBotCartStore ?? $__lazy_storage_$_cart;
    ChatGrokBot.GrokBotPagePreviews ?? $__lazy_storage_$_pagePreviews;
    ChatGrokBot.GrokBotShoppingSubscription ?? $__lazy_storage_$_shoppingSubscription;
    ChatGrokBot.GrokBotPostViewBuilding ? postViewBuilder;
    ChatGrokBot.GrokBotAttachmentFileStore attachmentFileStore;
    ChatAttachmentViewer.AttachmentMediaSaver attachmentMediaSaver;
    ChatAttachmentViewer.AttachmentViewerBuilder attachmentViewerBuilder;
    ChatGrokBot.GrokBotAutoReviewStore autoReviewStore;
    ChatGrokBot.GrokBotBackBadgeStream backBadgeStream;
    ChatGrokBot.GrokBotCallRecordingLoading callRecordingLoader;
    ChatGrokBot.GrokBotCartSubscriptionGate cartSubscriptionGate;
    ChatUI.ChatProviders chatProviders;
    ChatMessageComposer.MessageComposerSource composerSource;
    ChatGrokBot.GrokBotConnectorSupport connectorSupport;
    ChatGrokBot.GrokBotConversationContainer container;
    ChatGrokBot.GrokBotConversationBuilder conversationBuilder;
    ChatGrokBot.GrokBotConversationDetailsBuilding conversationDetailsBuilder;
    ChatConversationServices.ConversationNavigation conversationNavigation;
    ChatGrokBot.GrokBotConversationWorkerPluginPoint conversationWorkerPluginPoint;
    ChatUtilities.ChatDateFormatter dateFormatter;
    ChatGrokBot.GrokBotNavigation grokBotNavigation;
    ChatGrokBot.GrokBotGroupChatsPhase groupChatsPhase;
    ChatGrokBot.GrokBotHostSettingsStore hostSettingsStore;
    Swift.Bool isAttentionPillEnabled;
    Swift.Bool isThreadOverlayEnabled;
    Swift.Bool isVoiceCallAvailable;
    ChatGrokBot.GrokBotMentionAutocompleteService mentionAutocompleteService;
    ChatGrokBot.GrokBotMessageActionSheetBuilder messageActionSheetBuilder;
    ChatMessageComposer.MessageComposerActionTriggerStream messageComposerActionTriggerStream;
    ChatGrokBot.GrokBotMessageComposerBuilder messageComposerBuilder;
    ChatModels.MessageDateInfoStream messageDateInfoStream;
    ChatGrokBot.GrokBotMessageForwardSheetBuildable messageForwardSheetBuilder;
    ChatGrokBot.GrokBotMessagingGroupChatLogViewController ? messagingGroupChatLogViewController;
    ChatUI.ChatNavigationStackFactory navigationStackFactory;
    __C.UINavigationItem? parentNavigationItem;
    GrokBotMark.GrokBotIdentityColor ? photoHue;
    ChatModels.PremiumSubscriptionTierStream premiumSubscriptionTierStream;
    ChatGrokUpsell.PremiumUpsellNavigation premiumUpsellNavigation;
    ChatGrokBot.GrokBotReactionsSheetBuilder reactionsSheetBuilder;
    ChatGrokBot.GrokBotAutoReviewRuleEditorBuilder ruleEditorBuilder;
    ChatGrokBot.GrokBotAutoReviewRulesBuilder rulesBuilder;
    ChatGrokBot.GrokBotScribing scriber;
    ChatGrokBot.GrokBotSession session;
    ChatUtilities.ChatSettingsProvider settingsProvider;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    ChatGrokBot.GrokBotTrainingOptInPresenter trainingOptInPresenter;
    ChatGrokBot.GrokBotUsageWarningBannerViewController ? usageWarningBannerViewController;
    ChatGrokBot.GrokBotVaultBuilder vaultBuilder;
    ChatGrokBot.GrokBotVaultEditorBuilder vaultEditorBuilder;
    ChatGrokBot.GrokBotVaultItemBuilder vaultItemBuilder;
    ChatGrokBot.GrokBotConversationViewModel viewModel;
    ChatGrokBot.GrokBotVoiceCallActionTriggerStream voiceCallActionTriggerStream;
    ChatGrokBot.GrokBotApprovalPagePresenter approvalPagePresenter;
    ChatGrokBot.GrokBotConnectorBrowser connectorBrowser;
    ChatGrokBot.GrokBotConnectConsentPresenter ? $__lazy_storage_$_connectorConsentPresenter;
    ChatGrokBot.GrokBotConnectDataCenterPresenter connectorDataCenterPresenter;
    ChatGrokBot.GrokBotConnectorSignInSession connectorSignInSession;
    ChatGrokBot.GrokBotConnectorXAccountSignIn connectorXAccountSignIn;
    ChatGrokBot.GrokBotConnectConsentPresenter ? $__lazy_storage_$_listenerConsentPresenter;
    ChatGrokBot.GrokBotConnectorSignInSession listenerSignInSession;
    __C.UINotificationFeedbackGenerator sendBlockFeedbackGenerator;
    __C.UIImpactFeedbackGenerator voiceCallFeedbackGenerator;
    ChatGrokBot.GrokBotAvatarTitleButton ? $__lazy_storage_$_avatarTitleButton;
    ChatGrokBot.GrokBotExchangeTitleView ? $__lazy_storage_$_exchangeTitleView;
    __C.UIBarButtonItem? $__lazy_storage_$_voiceCallBarButtonItem;
    ChatGrokBot.GrokBotNavigationTitleView titleView;
    ChatGrokBot.GrokBotGroupChatNoticeViewController ? $__lazy_storage_$_groupChatNoticeViewController;
    ChatGrokBot.GrokBotConversationView ? $__lazy_storage_$_internalView;
    __C.UIViewController? $__lazy_storage_$_messageComposerViewController;
    ChatGrokBot.GrokBotReadOnlyConversationFooterViewController ? $__lazy_storage_$_readOnlyFooterViewController;
    ChatGrokBot.GrokBotMessageListViewController ? $__lazy_storage_$_transcriptViewController;
    [__C.UIViewController] footerViewControllers;
    ChatGrokBot.GrokBotMessageAttachmentFileResolver ? $__lazy_storage_$_attachmentFileResolver;
    ChatGrokBot.GrokBotAttachmentViewerSource ? attachmentViewerSource;
    Swift.String? autoReviewCardID;
    ChatGrokBot.GrokBotAutoReviewApprovalTrayContentViewController ? autoReviewContent;
    [Swift.String] autoReviewPageCardIDs;
    nominal type descriptor for Combine.AnyCancellable ? autoReviewSubscription;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? autoReviewTray;
    ChatGrokBot.GrokBotCardFocusOverlayView ? cardFocusOverlayView;
    ChatGrokBot.GrokBotMessageActionPluginPoint ? $__lazy_storage_$_messageActionPluginPoint;
    Swift.Bool didOfferTrainingOptInOnOpen;
    Swift.Bool isAgentRemoved;
    Swift.Bool isLeavingForDeletion;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? removedAgentRecheck;
    ChatGrokBot.GrokBotPageStore ? $__lazy_storage_$_pages;
    ChatGrokBot.GrokBotConnectorPendingDetail ? pendingConnectorDetail;
    ChatGrokBot.GrokBotReplyQuoteMediaLoader ? $__lazy_storage_$_replyQuoteMediaLoader;
    nominal type descriptor for Combine.Published GrokBotRelay.SandAgentSummary _summary;
    nominal type descriptor for Combine.AnyCancellable ? flightTravelersSubscription;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? flightTravelersTray;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    nominal type descriptor for Combine.AnyCancellable ? userFormSubscription;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? userFormTray;
    __C.CGRect ? quickComposerFrame;
    ChatGrokBot.GrokBotTranscriptReveal ? $__lazy_storage_$_transcriptReveal;
    Swift.Bool isChromeHiddenByThreadOverlay;
    Swift.Bool isKeyboardVisible;
    (endTime: Swift.Double, curve: Swift.Int)? keyboardFrameAnimation;
    Swift.String? pendingThreadOverlayRootID;
    __C.CGRect ? pendingThreadOverlayVisibleFrame;
    ChatGrokBot.GrokBotThreadOverlayViewController ? threadOverlayViewController;
}

@property (nonatomic, readonly) _Bool tfn_prefersTabBarShadowHidden;

/* instance methods */
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)didMoveToParentViewController:(id)controller;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidLayoutSubviews;
- (void)viewSafeAreaInsetsDidChange;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)keyboardWillChangeFrame:(id)frame;
- (void)didTapClose;
- (void)didTapVoiceCallButton;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot33GrokBotConversationViewController_h */
