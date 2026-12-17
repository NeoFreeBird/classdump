//
#ifndef _TtC11ChatGrokBot14GrokBotSession_h
#define _TtC11ChatGrokBot14GrokBotSession_h
@import Foundation;

@class ChatFeatureSwitches.ChatFeatures, ChatGrokBot.GrokBotAttachmentImageCache, ChatGrokBot.GrokBotAttachmentImageLoader, ChatGrokBot.GrokBotAttachmentStore, ChatGrokBot.GrokBotComposerPromptStream, ChatGrokBot.GrokBotContactsSyncWorker, ChatGrokBot.GrokBotCreatedBotHolds, ChatGrokBot.GrokBotDiskCache, ChatGrokBot.GrokBotDraftStorage, ChatGrokBot.GrokBotIdentityProviding, ChatGrokBot.GrokBotOnboardingTimingScriber, ChatGrokBot.GrokBotPageLiveConsents, ChatGrokBot.GrokBotPendingRosterOverrides, ChatGrokBot.GrokBotPendingSendStore, ChatGrokBot.GrokBotPhoneTools, ChatGrokBot.GrokBotPhotoHueStore, ChatGrokBot.GrokBotPrimaryBotStore, ChatGrokBot.GrokBotPushAvatarSnapshotStore, ChatGrokBot.GrokBotPushFilterSnapshotStore, ChatGrokBot.GrokBotRemovedAgentStream, ChatGrokBot.GrokBotRosterSeedLoader, ChatGrokBot.GrokBotRosterSnapshotStore, ChatGrokBot.GrokBotScribing, ChatGrokBot.GrokBotSession.State, ChatGrokBot.GrokBotSubjectWriter ChatGrokBot.GrokBotEntitlement, ChatGrokBot.GrokBotSubjectWriter _$sShySSG, ChatGrokBot.GrokBotSubjectWriter _$sySDySS _$s10Foundation4DateVMn, ChatGrokBot.GrokBotSubjectWriter _$sySa -> GrokBotRelay.SandAgentSummary, ChatGrokBot.GrokBotTranscriptSnapshotStore, ChatGrokBot.GrokBotTurnFailureNotices, ChatGrokBot.GrokBotUpgradeOfferProviding, ChatGrokBot.GrokBotUsageLimitCardClosures, ChatGrokBot.GrokBotUsageLimitResends, ChatGrokBot.GrokBotUsageRefusalSendCountStream, ChatGrokBot.GrokBotUsageStore, ChatGrokBot.GrokBotUsageUnblockStream, ChatGrokBot.GrokBotUsageWarningDismissalStore, ChatGrokBot.GrokBotVaultStream, ChatGrokBot.GrokBotVoiceCallRequestStream, ChatGrokBot.GrokBotWeatherScaleStore, ChatGrokBot.GrokBotsInboxAllBotsStore, ChatGrokBot.GrokBotsInboxPromptShownStore, ChatModels.ChatContactsIntegrating, ChatModels.PremiumSubscriptionTierStream, ChatUtilities.ChatAccountUserDefaulting, ChatUtilities.UnfairLock, GrokBotRelay.BotRelayConnectionManager, GrokBotRelay.GrokBotTranscriptCache, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn ChatGrokBot.GrokBotLegacyPrivacyRefusal ? _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn ChatGrokBot.GrokBotLinkConflict ? _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn ChatGrokBot.GrokBotSessionFailure ? _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn GrokBotRelay.BotRelayClient ? _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn GrokBotRelay.GrokBotRepository ? _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySSSg _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySb _$ss5NeverOMn, _$sSS, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotSession : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.CurrentValueSubject GrokBotRelay.GrokBotRepository ? nominal type descriptor for Swift.Never repository;
    nominal type descriptor for Combine.CurrentValueSubject GrokBotRelay.BotRelayClient ? nominal type descriptor for Swift.Never client;
    ChatGrokBot.GrokBotSubjectWriter  empty-list Swift.Array -> GrokBotRelay.SandAgentSummary rosterWriter;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Bool nominal type descriptor for Swift.Never hasLoadedRoster;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Bool nominal type descriptor for Swift.Never hasSeededRoster;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Bool nominal type descriptor for Swift.Never isGrokAccountLinked;
    nominal type descriptor for Combine.CurrentValueSubject ChatGrokBot.GrokBotSessionFailure ? nominal type descriptor for Swift.Never lastFailure;
    nominal type descriptor for Combine.CurrentValueSubject ChatGrokBot.GrokBotLegacyPrivacyRefusal ? nominal type descriptor for Swift.Never legacyPrivacyRefusal;
    nominal type descriptor for Combine.CurrentValueSubject ChatGrokBot.GrokBotLinkConflict ? nominal type descriptor for Swift.Never linkConflict;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.String? nominal type descriptor for Swift.Never viewingAgentID;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never relayConnects;
    ChatGrokBot.GrokBotPageLiveConsents pageLiveConsents;
    Swift.String accountID;
    ChatGrokBot.GrokBotAttachmentImageCache attachmentImageCache;
    ChatGrokBot.GrokBotAttachmentImageLoader attachmentImageLoader;
    ChatGrokBot.GrokBotAttachmentStore attachmentStore;
    ChatFeatureSwitches.ChatFeatures chatFeatures;
    ChatGrokBot.GrokBotComposerPromptStream composerPromptStream;
    ChatGrokBot.GrokBotCreatedBotHolds createdBotHolds;
    ChatGrokBot.GrokBotDraftStorage draftStorage;
    ChatGrokBot.GrokBotsInboxAllBotsStore inboxAllBotsStore;
    ChatGrokBot.GrokBotsInboxPromptShownStore inboxPromptShownStore;
    ChatGrokBot.GrokBotOnboardingTimingScriber onboardingTiming;
    ChatGrokBot.GrokBotPendingRosterOverrides pendingRosterOverrides;
    ChatGrokBot.GrokBotPendingSendStore pendingSendStore;
    ChatGrokBot.GrokBotPhoneTools phoneTools;
    ChatGrokBot.GrokBotPhotoHueStore photoHues;
    ChatGrokBot.GrokBotPrimaryBotStore primaryBot;
    ChatGrokBot.GrokBotRemovedAgentStream removedAgentStream;
    ChatGrokBot.GrokBotScribing scriber;
    GrokBotRelay.GrokBotTranscriptCache transcriptCache;
    ChatGrokBot.GrokBotTurnFailureNotices turnFailureNotices;
    ChatGrokBot.GrokBotVoiceCallRequestStream voiceCallRequestStream;
    ChatGrokBot.GrokBotUpgradeOfferProviding upgradeOffers;
    ChatGrokBot.GrokBotUsageStore usage;
    ChatGrokBot.GrokBotUsageLimitCardClosures usageLimitCardClosures;
    ChatGrokBot.GrokBotUsageLimitResends usageLimitResends;
    ChatGrokBot.GrokBotUsageRefusalSendCountStream usageRefusalSendCountStream;
    ChatGrokBot.GrokBotUsageUnblockStream usageUnblocks;
    ChatGrokBot.GrokBotUsageWarningDismissalStore usageWarningDismissals;
    ChatGrokBot.GrokBotVaultStream vaultStream;
    ChatGrokBot.GrokBotWeatherScaleStore weatherScaleStore;
    ChatUtilities.ChatAccountUserDefaulting chatAccountDefaults;
    GrokBotRelay.BotRelayConnectionManager connectionManager;
    ChatModels.ChatContactsIntegrating contactsIntegration;
    ChatGrokBot.GrokBotContactsSyncWorker contactsSyncWorker;
    ChatGrokBot.GrokBotDiskCache diskCache;
    ChatGrokBot.GrokBotSubjectWriter ChatGrokBot.GrokBotEntitlement entitlementWriter;
    ChatGrokBot.GrokBotSubjectWriter Swift.Set<Swift.String> firstMessageWaitsWriter;
    ChatGrokBot.GrokBotIdentityProviding identityProvider;
    ChatUtilities.UnfairLock lock;
    ChatModels.PremiumSubscriptionTierStream premiumSubscriptionTierStream;
    ChatGrokBot.GrokBotPushAvatarSnapshotStore pushAvatarSnapshotStore;
    ChatGrokBot.GrokBotPushFilterSnapshotStore pushFilterSnapshotStore;
    ChatGrokBot.GrokBotRosterSeedLoader rosterSeedLoader;
    ChatGrokBot.GrokBotRosterSnapshotStore rosterSnapshotStore;
    ChatGrokBot.GrokBotTranscriptSnapshotStore transcriptSnapshotStore;
    ChatGrokBot.GrokBotSubjectWriter  empty-list Swift.Dictionary empty-list Swift.String nominal type descriptor for Foundation.Date turnStartsWriter;
    ChatGrokBot.GrokBotSession.State state;
}

@end

#endif /* _TtC11ChatGrokBot14GrokBotSession_h */
