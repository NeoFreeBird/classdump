//
#ifndef Subsystem_ios_iosArm64_mainBaseDmObjectGraph_Protocol_h
#define Subsystem_ios_iosArm64_mainBaseDmObjectGraph_Protocol_h
@import Foundation;

#include "Subsystem_ios_iosArm64_mainApiAppConfig-Protocol.h"
#include "Subsystem_ios_iosArm64_mainAttachmentProcessor-Protocol.h"
#include "Subsystem_ios_iosArm64_mainBookingLinkEditor-Protocol.h"
#include "Subsystem_ios_iosArm64_mainBookingLinkResolver-Protocol.h"
#include "Subsystem_ios_iosArm64_mainColdInboxSuggestionRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainConvInfoModelRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainConversationExhaustiveFetchRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainConversationManager-Protocol.h"
#include "Subsystem_ios_iosArm64_mainConversationMetadataRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainConversationPreviewRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDataUsageSettingsProvider-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDebugLogsUploader-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDeleteMessageHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDeviceEnrollmentManager-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDmConversationDataFetcher-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDmDebugHelper-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDmKmpFilesystem-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDmLocalStorageRepository-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDmPermissionFetcher-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDmSettingsDataSource-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDraftMessageHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDraftsRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainEditMessageHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainExternalAppIntegrationsRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainGetAllEmojiRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainGrokBotInXChatRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainInboxBottomDialogRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainIosIntentDonator-Protocol.h"
#include "Subsystem_ios_iosArm64_mainLastSeenSendHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainLinkWarningPolicy-Protocol.h"
#include "Subsystem_ios_iosArm64_mainMessageForwardAttachmentConverter-Protocol.h"
#include "Subsystem_ios_iosArm64_mainMessageRequestPreviewRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainMessageRequestsActionHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainMessageSendHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainMultiplatform_settingsObservableSettings-Protocol.h"
#include "Subsystem_ios_iosArm64_mainMutableDataUsageSettingsProvider-Protocol.h"
#include "Subsystem_ios_iosArm64_mainOngoingGroupCallManager-Protocol.h"
#include "Subsystem_ios_iosArm64_mainParticipantUpdater-Protocol.h"
#include "Subsystem_ios_iosArm64_mainPaymentReceiptSender-Protocol.h"
#include "Subsystem_ios_iosArm64_mainPinConversationHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainPinMessageSendHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainPostMediaExtractor-Protocol.h"
#include "Subsystem_ios_iosArm64_mainPostResolver-Protocol.h"
#include "Subsystem_ios_iosArm64_mainPremiumSubscriptionTierProvider-Protocol.h"
#include "Subsystem_ios_iosArm64_mainReactionSendHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainRecentlyUsedEmojiRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainReportMessageHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainSimpleUserEventReporter-Protocol.h"
#include "Subsystem_ios_iosArm64_mainTypingIndicatorRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainUnpinMessageSendHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainUnreadMessageCountProvider-Protocol.h"
#include "Subsystem_ios_iosArm64_mainUrlDetailsRepository-Protocol.h"
#include "Subsystem_ios_iosArm64_mainUserInviteStore-Protocol.h"
#include "Subsystem_ios_iosArm64_mainUsernameChangeWarningRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainWelcomeMessageFetcher-Protocol.h"
#include "Subsystem_ios_iosArm64_mainXChatConnectionManager-Protocol.h"
#include "Subsystem_ios_iosArm64_mainXChatExceptionObserver-Protocol.h"
#include "Subsystem_ios_iosArm64_mainXChatFeatureSwitches-Protocol.h"
#include "Subsystem_ios_iosArm64_mainXChatNumberMatchLabeler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainXChatNumberRepo-Protocol.h"
#include "Subsystem_ios_iosArm64_mainXChatUserRepo-Protocol.h"

@class Subsystem_ios_iosArm64_mainUserUserIdentifier;
@protocol Subsystem_ios_iosArm64_mainAdditionalInfoFileWriter, Subsystem_ios_iosArm64_mainApiJetfuelRepository, Subsystem_ios_iosArm64_mainAppLifecycle, Subsystem_ios_iosArm64_mainAudioWaveformExtractor, Subsystem_ios_iosArm64_mainAvEventSendHandler, Subsystem_ios_iosArm64_mainAv_apiChatAvEventApi, Subsystem_ios_iosArm64_mainBackgroundSendWorker, Subsystem_ios_iosArm64_mainBackupRestorer, Subsystem_ios_iosArm64_mainCallLinkCreator, Subsystem_ios_iosArm64_mainChatThemesRepo, Subsystem_ios_iosArm64_mainChatToastObserver, Subsystem_ios_iosArm64_mainChatToastPublisher, Subsystem_ios_iosArm64_mainConversationPrefetchRepo, Subsystem_ios_iosArm64_mainDmLogOutCleaner, Subsystem_ios_iosArm64_mainDmSearchRepo, Subsystem_ios_iosArm64_mainDraftAttachmentConverter, Subsystem_ios_iosArm64_mainGifPickerRepository, Subsystem_ios_iosArm64_mainGrokBotRepo, Subsystem_ios_iosArm64_mainGroupJoinRequestApprover, Subsystem_ios_iosArm64_mainHasMessageRequestsRepo, Subsystem_ios_iosArm64_mainInboxSnapshotLogger, Subsystem_ios_iosArm64_mainIosIntentDonationManager, Subsystem_ios_iosArm64_mainKeypairManager, Subsystem_ios_iosArm64_mainKeysMissingPromptDeduper, Subsystem_ios_iosArm64_mainKotlinCoroutineContext, Subsystem_ios_iosArm64_mainKotlinx_coroutines_coreCoroutineScope, Subsystem_ios_iosArm64_mainLatestMessageNotificationProvider, Subsystem_ios_iosArm64_mainLocalKeypairRestorer, Subsystem_ios_iosArm64_mainMessageAttachmentZipper, Subsystem_ios_iosArm64_mainMessageFocusedDialogController, Subsystem_ios_iosArm64_mainMessagePullStatusObserver, Subsystem_ios_iosArm64_mainMessageTextByteSizer, Subsystem_ios_iosArm64_mainNetworkInfoProvider, Subsystem_ios_iosArm64_mainNicknameHandler, Subsystem_ios_iosArm64_mainNotificationProcessor, Subsystem_ios_iosArm64_mainNotificationsNudgeRepo, Subsystem_ios_iosArm64_mainParticipantRepository, Subsystem_ios_iosArm64_mainPaymentsGroupCreator, Subsystem_ios_iosArm64_mainPinChangedDetector, Subsystem_ios_iosArm64_mainPostAttachmentObserver, Subsystem_ios_iosArm64_mainReplyPreviewEventHydrator, Subsystem_ios_iosArm64_mainRequestTemporaryPasscodeHandler, Subsystem_ios_iosArm64_mainResetPasscodeHandler, Subsystem_ios_iosArm64_mainSafetyNumberVerificationHandler, Subsystem_ios_iosArm64_mainSentPhoneInviteStore, Subsystem_ios_iosArm64_mainUnreadBadgeCountRepository, Subsystem_ios_iosArm64_mainUploadProgressObserver, Subsystem_ios_iosArm64_mainUsernameChangeWarningScriber, Subsystem_ios_iosArm64_mainXChatDebugLoggingRepo, Subsystem_ios_iosArm64_mainXChatErrorRecoveryHandler, Subsystem_ios_iosArm64_mainXChatFailureScriber, Subsystem_ios_iosArm64_mainXChatNumberFormatter, Subsystem_ios_iosArm64_mainXChatPhoneInviteRepo, Subsystem_ios_iosArm64_mainXChatPhoneNumberFormatter, Subsystem_ios_iosArm64_mainXChatUserSearchMatcher, Subsystem_ios_iosArm64_mainXClock;

@protocol Subsystem_ios_iosArm64_mainBaseDmObjectGraph

@required

@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainAdditionalInfoFileWriter> additionalInfoFileWriter;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainApiAppConfig> appConfig;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainAppLifecycle> appLifecycle;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainAttachmentProcessor> attachmentProcessor;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainAvEventSendHandler> avEventSendHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainBackgroundSendWorker> backgroundSendWorker;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainBackupRestorer> backupRestorer;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainBookingLinkEditor> bookingLinkEditor;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainBookingLinkResolver> bookingLinkResolver;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainAudioWaveformExtractor> cachedAudioWaveformExtractor;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainCallLinkCreator> callLinkCreator;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainAv_apiChatAvEventApi> chatAvEventApi;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainChatThemesRepo> chatThemesRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXClock> clock;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainColdInboxSuggestionRepo> coldInboxSuggestionRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatConnectionManager> connectionManager;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainConversationExhaustiveFetchRepo> convExhaustiveFetchRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainConvInfoModelRepo> convInfoModelRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDmConversationDataFetcher> conversationDataFetcher;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainConversationManager> conversationManager;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainConversationMetadataRepo> conversationMetadataRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainConversationPrefetchRepo> conversationPrefetchRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainConversationPreviewRepo> conversationPreviewRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDataUsageSettingsProvider> dataUsageSettingsProvider;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDmDebugHelper> debugHelper;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatDebugLoggingRepo> debugLoggingRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDebugLogsUploader> debugLogsUploader;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMessageRequestsActionHandler> defaultMessageRequestsActionHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDeleteMessageHandler> deleteMessageHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDeviceEnrollmentManager> deviceEnrollmentManager;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDmSearchRepo> dmSearchRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDmSettingsDataSource> dmSettingsRepository;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDraftAttachmentConverter> draftAttachmentConverter;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDraftMessageHandler> draftMessageHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDraftsRepo> draftsRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainEditMessageHandler> editMessageHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatErrorRecoveryHandler> errorRecoveryHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatExceptionObserver> exceptionObserver;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainExternalAppIntegrationsRepo> externalAppIntegrationsRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatFailureScriber> failureScriber;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatFeatureSwitches> featureSwitches;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDmKmpFilesystem> filesystem;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainGetAllEmojiRepo> getAllEmojiRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainGifPickerRepository> gifPickerRepository;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainPostResolver> globalPostResolver;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainGrokBotInXChatRepo> grokBotInXChatRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainGrokBotRepo> grokBotRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainGroupJoinRequestApprover> groupJoinRequestApprover;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainHasMessageRequestsRepo> hasMessageRequestsRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMessageRequestPreviewRepo> hiddenRequestsPreviewRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainInboxBottomDialogRepo> inboxBottomDialogRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainInboxSnapshotLogger> inboxSnapshotLogger;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainKotlinCoroutineContext> ioContext;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainIosIntentDonationManager> iosIntentDonationManager;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainIosIntentDonator> iosIntentDonator;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainApiJetfuelRepository> jetfuelRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainKeypairManager> keypairManager;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainKeysMissingPromptDeduper> keysMissingPromptDeduper;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainLastSeenSendHandler> lastSeenSendHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainLatestMessageNotificationProvider> latestMessageNotificationProvider;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainLinkWarningPolicy> linkWarningPolicy;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainLocalKeypairRestorer> localKeypairRestorer;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDmLocalStorageRepository> localStorageRepository;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDmLogOutCleaner> logOutCleaner;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainKotlinCoroutineContext> mainContext;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMessageAttachmentZipper> messageAttachmentZipper;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMessageFocusedDialogController> messageFocusedDialogController;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMessageForwardAttachmentConverter> messageForwardAttachmentConverter;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMessagePullStatusObserver> messagePullStatusObserver;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMessageSendHandler> messageSendHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMessageTextByteSizer> messageTextByteSizer;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMutableDataUsageSettingsProvider> mutableDataUsageSettingsProvider;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainNetworkInfoProvider> networkInfoProvider;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainNicknameHandler> nicknameHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainNotificationProcessor> notificationProcessor;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainNotificationsNudgeRepo> notificationsNudgeRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatNumberFormatter> numberFormatter;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatNumberMatchLabeler> numberMatchLabeler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatNumberRepo> numberRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainOngoingGroupCallManager> ongoingGroupCallManager;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainUserUserIdentifier *owner;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainParticipantRepository> participantRepository;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainParticipantUpdater> participantUpdater;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainPaymentReceiptSender> paymentReceiptSendHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainPaymentsGroupCreator> paymentsGroupCreator;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDmPermissionFetcher> permissionFetcher;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatPhoneInviteRepo> phoneInviteRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatPhoneNumberFormatter> phoneNumberFormatter;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainPinChangedDetector> pinChangedDetector;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainPinConversationHandler> pinConversationHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainPinMessageSendHandler> pinMessageSendHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainPostAttachmentObserver> postAttachmentObserver;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainPostMediaExtractor> postMediaExtractor;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainPremiumSubscriptionTierProvider> premiumSubscriptionTierProvider;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMessageRequestPreviewRepo> priorityRequestsPreviewRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainReactionSendHandler> reactionSendHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainRecentlyUsedEmojiRepo> recentlyUsedEmojiRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainReplyPreviewEventHydrator> replyPreviewEventHydrator;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainReportMessageHandler> reportMessageHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainResetPasscodeHandler> resetHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainSafetyNumberVerificationHandler> safetyNumberVerificationHandler;
@property (nonatomic, readonly) id /* block */ senderCanUsePayments;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainSentPhoneInviteStore> sentPhoneInviteStore;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMultiplatform_settingsObservableSettings> settings;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainRequestTemporaryPasscodeHandler> temporaryPasscodeHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainChatToastObserver> toastObserver;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainChatToastPublisher> toastPublisher;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainTypingIndicatorRepo> typingIndicatorRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainUnpinMessageSendHandler> unpinMessageSendHandler;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainUnreadBadgeCountRepository> unreadBadgeCountRepository;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainUnreadMessageCountProvider> unreadMessageCountProvider;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainUploadProgressObserver> uploadProgressObserver;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainUrlDetailsRepository> urlDetailsRepository;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainSimpleUserEventReporter> userEventReporter;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainUserInviteStore> userInviteStore;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainKotlinx_coroutines_coreCoroutineScope> userIoScope;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatUserSearchMatcher> userSearchMatcher;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainUsernameChangeWarningRepo> usernameChangeWarningRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainUsernameChangeWarningScriber> usernameChangeWarningScriber;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainXChatUserRepo> usersRepo;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainWelcomeMessageFetcher> welcomeMessageFetcher;

/* required instance methods */
- (id)buildConvObjectGraphConvId:(id)id;
- (id)buildConvObjectGraphConvId:(id)id;
- (id)buildConversationSearchRepo;
- (id)buildForwardSheetSuggestionRepoSourceConversationId:(id)id;
- (id)buildForwardSheetSuggestionRepoSourceConversationId:(id)id;
- (id)buildGlobalMentionAutocompleteRepo;
- (id)buildMessageSearchRepo;
- (id)buildNewCallSuggestionRepo;
- (id)buildNewDmSuggestionRepoSurface:(id)surface;
- (id)buildNewDmSuggestionRepoSurface:(id)surface;
- (id)buildNewDmSuggestionRepoV2;
- (id)buildShareSheetSuggestionRepoSurface:(id)surface;
- (id)buildShareSheetSuggestionRepoSurface:(id)surface;
- (id)buildShortcutSuggestionRepo;
- (id)buildVoiceNoteControllerCoroutineScope:(id)scope voiceNoteRecorder:(id)recorder voiceNotePlaybackComponent:(id)component;
- (id)buildVoiceNoteControllerCoroutineScope:(id)scope voiceNoteRecorder:(id)recorder voiceNotePlaybackComponent:(id)component;
- (id)createUrlDetailFetcher;
- (void)destroy;
- (void)destroyAndJoinWithCompletionHandler:(id /* block */)handler;
- (void)destroyAndJoinWithCompletionHandler:(id /* block */)handler;
- (id)getPendingParticipantsRepoConvId:(id)id;
- (id)getPendingParticipantsRepoConvId:(id)id;
- (void)runStartupTasks;

@optional

@end

#endif /* Subsystem_ios_iosArm64_mainBaseDmObjectGraph_Protocol_h */
