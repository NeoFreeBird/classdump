//
#ifndef _TtC19ChatFeatureSwitches23ChatFeatureSwitchesImpl_h
#define _TtC19ChatFeatureSwitches23ChatFeatureSwitchesImpl_h
@import Foundation;

#include "Subsystem_ios_iosArm64_mainXChatFeatureSwitches-Protocol.h"

@class ChatFeatureSwitches.ChatFeatures, _TtCs12_SwiftObject;

@interface ChatFeatureSwitches.ChatFeatureSwitchesImpl : Swift._SwiftObject <Subsystem_ios_iosArm64_mainXChatFeatureSwitches> { // (Swift)
    /* instance variables */
    ChatFeatureSwitches.ChatFeatures chatFeatures;
}

/* instance methods */
- (_Bool)askGrokEnabled;
- (_Bool)attachmentViewerEnabled;
- (_Bool)autoEnrollManagedEnabled;
- (_Bool)autoRotateOnRecipientKeyChanged;
- (_Bool)bookingLinkCardPinEnabled;
- (_Bool)bookingLinkShareEnabled;
- (_Bool)inboxChecksumScribingEnabled;
- (_Bool)keepDbWhenProcessingInboxResponse;
- (_Bool)inboxNewMessagesPreviewEnabled;
- (_Bool)inboxNotificationsNudgeEnabled;
- (_Bool)inboxSearchActivityRankingEnabled;
- (_Bool)inboxSearchTypeaheadEnabled;
- (int)inboxSearchTypeaheadTimeoutMs;
- (_Bool)ckceSignatureVersionFloorEnabled;
- (_Bool)cKeyRecoveryEnabled;
- (_Bool)chatThemesEnabled;
- (_Bool)coldInboxFindFriendsEnabled;
- (_Bool)coldInboxInviteFriendsEnabled;
- (_Bool)coldInboxInviteMutualsEnabled;
- (_Bool)coldInboxShareSheetEnabled;
- (int)coldInboxSuggestionsCount;
- (_Bool)coldInboxSuggestionsEnabled;
- (int)coldInboxSuggestionsMaxConvos;
- (_Bool)coldInboxSuggestionsRefreshNextSession;
- (_Bool)conversationDetailsMediaTabsEnabled;
- (int)conversationEventLimit;
- (_Bool)dmMediaStreamingUploadEnabled;
- (int)dmMediaUploadParallelismGood;
- (int)dmMediaUploadParallelismGreat;
- (long long)dropSigsAfterSeqNum;
- (_Bool)earlyAttachmentProcessingEnabled;
- (_Bool)emptyChatWaveEnabled;
- (_Bool)enableDebugLoggingByDefault;
- (_Bool)enableMediaHashEnforcement;
- (_Bool)enableNumbers;
- (_Bool)enableNumbersCompose;
- (_Bool)enableNumbersCopying;
- (_Bool)enableNumbersGeneration;
- (_Bool)enableNumbersPremium;
- (id)numbersTrayLocation;
- (_Bool)enableUndecryptableTombstones;
- (_Bool)enableVideoAutoplay;
- (_Bool)externalAppIntegrationsEnabled;
- (_Bool)failClosedPlaintextSends;
- (_Bool)failClosedUnsignedSends;
- (_Bool)fetchMissingFanoutEvents;
- (int)forwardMediaMaxConversations;
- (double)forwardMediaMaxSizeMb;
- (_Bool)forwardSheetV2Enabled;
- (_Bool)grokBotsConnectOnStartEnabled;
- (_Bool)grokBotsEnabled;
- (_Bool)grokBotsInboxAvatarAnimationEnabled;
- (_Bool)grokBotsRequiresAccountLinkEnabled;
- (int)grokBotsTranscriptPageSize;
- (_Bool)groupSeenCountsEnabled;
- (_Bool)historyDownloadEnabled;
- (_Bool)imageAlphaMatteEnabled;
- (long long)invalidSigLogAfterSeqNum;
- (int)inboxConversationEventLimit;
- (int)inboxConversationLimit;
- (int)inboxConversationLimitSubsequent;
- (int)inboxConversationLocalPaginationPageSize;
- (_Bool)iosDeleteCorruptDatabaseEnabled;
- (int)iosMaxIoThreads;
- (_Bool)keypairNuclearResetEnabled;
- (_Bool)largeScreensDmSplitEnabled;
- (int)latestMessageNotificationIntervalMinutes;
- (_Bool)latestMessagesNotificationEnabled;
- (_Bool)linkWarningEnabled;
- (id)linkWarningTrustedDomains;
- (_Bool)liquidGlassConvoHeaderEnabled;
- (int)localPaginationPageSize;
- (_Bool)managedDeviceTransferEnabled;
- (_Bool)managedPinUpgradePromptEnabled;
- (_Bool)managedSkipJuiceboxEnabled;
- (int)maxAttachmentsPerMessage;
- (int)maxGroupDescriptionLength;
- (int)maxGroupSize;
- (int)maxGroupSizeForLiveReadReceipts;
- (int)maxGroupSizeForRemoveInfoItem;
- (long long)maxMessagePlaintextLengthBytes;
- (long long)maxMessagePreviewSize;
- (int)maxPinsPerConversation;
- (int)maxUsersToFetchPerRequest;
- (int)mediaDownloadSocketTimeoutMs;
- (long long)mediaResolveThresholdFastNetworkBytes;
- (long long)mediaResolveThresholdSlowNetworkBytes;
- (_Bool)meetLinkEnabled;
- (_Bool)messageDateTapEnabled;
- (int)messageGroupingWindowSeconds;
- (_Bool)messageSelectionEnabled;
- (_Bool)moleculeEnabled;
- (_Bool)notifyOnMessageEditEnabled;
- (int)openInboxPromptVariant;
- (_Bool)partialUserMetadataWritesEnabled;
- (_Bool)passcodeOptionsEnabled;
- (_Bool)passcodeSingleFieldInputEnabled;
- (int)peekColdInboxSuggestionsMaxConvos;
- (_Bool)phoneInviteEnabled;
- (_Bool)pinnedMessagesEnabled;
- (_Bool)invokeGrokBotEnabled;
- (_Bool)plaintextGrokEnabled;
- (id)plaintextGrokMinimumTier;
- (_Bool)readReceiptsSettingEnabled;
- (_Bool)realmMigrationLocalKeyFallbackEnabled;
- (int)recentUsernameChangeDays;
- (_Bool)rotateCKeyBeforeSendAfterDeparture;
- (_Bool)rotateCKeyOnGroupMemberRemove;
- (int)sampleObservationQueries;
- (float)searchFrequencyWeight;
- (float)searchRecencyWeight;
- (float)searchRepetitionWeight;
- (int)sendContentsEncryptionVersion;
- (_Bool)sendGifsAsVideos;
- (int)sendSignatureProtocolVersion;
- (_Bool)shareSheetBackendRankingEnabled;
- (long long)signatureRequiredAfterSeqNum;
- (_Bool)shouldSendAdditionalReplyPreviewValidation;
- (_Bool)thirdPartyAppEnforceBindingSignature;
- (_Bool)thirdPartyAppKeysEnabled;
- (_Bool)unifiedTypeaheadEnabled;
- (_Bool)useServerXChatBadgeCount;
- (int)userEventLimit;
- (_Bool)usernameChangeWarningEnabled;
- (_Bool)validatePrivPubOnLoad;
- (_Bool)verifiedToPremiumEnabled;
- (_Bool)voiceMessagesTranscriptionEnabled;
- (_Bool)xNumberSearchResultsEnabled;

@end

#endif /* _TtC19ChatFeatureSwitches23ChatFeatureSwitchesImpl_h */
