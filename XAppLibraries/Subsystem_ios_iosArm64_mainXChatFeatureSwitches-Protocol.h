//
#ifndef Subsystem_ios_iosArm64_mainXChatFeatureSwitches_Protocol_h
#define Subsystem_ios_iosArm64_mainXChatFeatureSwitches_Protocol_h
@import Foundation;

@protocol Subsystem_ios_iosArm64_mainXChatFeatureSwitches

@required

/* required instance methods */
- (_Bool)askGrokEnabled;
- (_Bool)attachmentViewerEnabled;
- (_Bool)autoEnrollManagedEnabled;
- (_Bool)autoRotateOnRecipientKeyChanged;
- (_Bool)bookingLinkCardPinEnabled;
- (_Bool)bookingLinkShareEnabled;
- (_Bool)cKeyRecoveryEnabled;
- (_Bool)chatThemesEnabled;
- (_Bool)ckceSignatureVersionFloorEnabled;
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
- (_Bool)inboxChecksumScribingEnabled;
- (int)inboxConversationEventLimit;
- (int)inboxConversationLimit;
- (int)inboxConversationLimitSubsequent;
- (int)inboxConversationLocalPaginationPageSize;
- (_Bool)inboxNewMessagesPreviewEnabled;
- (_Bool)inboxNotificationsNudgeEnabled;
- (_Bool)inboxSearchActivityRankingEnabled;
- (_Bool)inboxSearchTypeaheadEnabled;
- (int)inboxSearchTypeaheadTimeoutMs;
- (long long)invalidSigLogAfterSeqNum;
- (_Bool)invokeGrokBotEnabled;
- (_Bool)iosDeleteCorruptDatabaseEnabled;
- (int)iosMaxIoThreads;
- (_Bool)keepDbWhenProcessingInboxResponse;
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
- (id)numbersTrayLocation;
- (int)openInboxPromptVariant;
- (_Bool)partialUserMetadataWritesEnabled;
- (_Bool)passcodeOptionsEnabled;
- (_Bool)passcodeSingleFieldInputEnabled;
- (int)peekColdInboxSuggestionsMaxConvos;
- (_Bool)phoneInviteEnabled;
- (_Bool)pinnedMessagesEnabled;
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
- (_Bool)shouldSendAdditionalReplyPreviewValidation;
- (long long)signatureRequiredAfterSeqNum;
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

@optional

@end

#endif /* Subsystem_ios_iosArm64_mainXChatFeatureSwitches_Protocol_h */
