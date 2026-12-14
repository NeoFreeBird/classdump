//
#ifndef T1AdFormatsFeatures_h
#define T1AdFormatsFeatures_h
@import Foundation;

#include "TPSFeatureSwitchesAccess-Protocol.h"
#include "TUCFeatures-Protocol.h"

@class NSArray, NSObject, NSString;

@interface T1AdFormatsFeatures : NSObject

@property (readonly, nonatomic) id <TPSFeatureSwitchesAccess> featureSwitches;
@property (readonly, nonatomic) id <TUCFeatures> unifiedCardsFeatures;
@property (readonly, nonatomic) double appRatingThreshold;
@property (readonly, nonatomic) _Bool isAppInstallCardCTAHiddenEnabled;
@property (readonly, nonatomic) _Bool isAppInstallCardLargerCTAEnabled;
@property (readonly, nonatomic) _Bool isAppInstallCardSubtitleEnabled;
@property (readonly, nonatomic) _Bool isAppStoreDownloadBarEnabled;
@property (readonly, nonatomic) unsigned long long webCardRedesignVariant;
@property (readonly, nonatomic) _Bool isWebCardCTAEnabled;
@property (readonly, nonatomic) double webViewDwellShortInterval;
@property (readonly, nonatomic) double webViewDwellMediumInterval;
@property (readonly, nonatomic) double webViewDwellLongInterval;
@property (readonly, nonatomic) _Bool isDwellHeartbeatEnabled;
@property (readonly, nonatomic) _Bool isSkipTalonURLVerificationEnabled;
@property (readonly, nonatomic) _Bool isMediaAppCardRatingsViewEnabled;
@property (readonly, nonatomic) _Bool isSwiftStoreProductViewControllerEnabled;
@property (readonly, nonatomic) _Bool isAdDisplaySessionEnabled;
@property (readonly, nonatomic) _Bool isAdDisplaySessionGranularityReduced;
@property (readonly, nonatomic) _Bool isTweetViewInGalleryEnabled;
@property (readonly, nonatomic) unsigned long long dockedMediaMediaControlsVariant;
@property (readonly, nonatomic) _Bool prerollCTADockedMediaEnabled;
@property (readonly, nonatomic) _Bool isBrandedLikePreviewEnabled;
@property (readonly, nonatomic) _Bool isImmersiveAppCardEnabled;
@property (readonly, nonatomic) _Bool isImmersiveWebCardCTAEnabled;
@property (readonly, nonatomic) _Bool isImmersiveCTACardClickFlowEnabled;
@property (readonly, nonatomic) _Bool isAvoidShouldSkipDetailsEnabled;
@property (readonly, nonatomic) _Bool isTrimZeroWidthCharactersEnabled;
@property (readonly, nonatomic) _Bool shouldAlwaysSkipDetailsForPromotedContent;
@property (readonly, nonatomic) NSString *shouldAlwaysSkipDetailsForPromotedContentExperimentID;
@property (readonly, nonatomic) _Bool isPromotedVerticalMediaLayoutEnabled;
@property (readonly, nonatomic) _Bool isPromotedImpressionEnabled;
@property (readonly, nonatomic) _Bool isPromotedWebDwellsNewLoggingEnabled;
@property (readonly, nonatomic) _Bool isWebViewKeyboardAppearLoggingEnabled;
@property (readonly, nonatomic) _Bool isWebClicksLoggingEnabled;
@property (readonly, nonatomic) _Bool isAdFromDomainLabelEnabled;
@property (readonly, nonatomic) _Bool isAdFromDomainLabelEnabledNoImpression;
@property (readonly, nonatomic) _Bool shouldHideVanityForBusinessAccounts;
@property (readonly, nonatomic) _Bool shouldHideVanityForBusinessAccountsTallMedia;
@property (readonly, nonatomic) _Bool isUnifiedCardDominantColorsAppDetailsEnabled;
@property (readonly, nonatomic) _Bool isUnifiedCardDominantColorsButtonGroupEnabled;
@property (readonly, nonatomic) _Bool isUnifiedCardDominantColorsWebsiteCardDetailsEnabled;
@property (readonly, nonatomic) _Bool shouldDropDetailsForWebsiteCarousel;
@property (readonly, nonatomic) _Bool shouldConvertClickToSwipeForOutOfFocusCarouselItem;
@property (readonly, nonatomic) _Bool shouldScribeStorageSignals;
@property (readonly, nonatomic) _Bool isSKAdNetwork22Enabled;
@property (readonly, nonatomic) _Bool isSKAdNetwork4Enabled;
@property (readonly, nonatomic) _Bool shouldRestartSKAdNetworkImpressionWhenListReappears;
@property (readonly, nonatomic) unsigned long long skanEndImpressionTimingExperimentBucket;
@property (readonly, nonatomic) unsigned long long skAdNetworkEndImpressionTimingExperimentBucket;
@property (readonly, nonatomic) unsigned long long skanVTARefactoringExperimentBucket;
@property (readonly, nonatomic) unsigned long long skAdNetworkVTARefactoringExperimentBucket;
@property (readonly, nonatomic) double skAdNetworkVTAMinimumImpressionDuration;
@property (readonly, nonatomic) _Bool isDpaCtaButtonEnabled;
@property (readonly, nonatomic) _Bool isDpaMetadataEnabled;
@property (readonly, nonatomic) _Bool isDpaFilterOnMediaKeyEnabled;
@property (readonly, nonatomic) _Bool isTweetConversationMonetizationEnabled;
@property (readonly, nonatomic) _Bool isTweetDetailsClickNewBehaviorAppCardEnabled;
@property (readonly, nonatomic) double tweetDetailsClickNewBehaviorPresentationPauseSeconds;
@property (readonly, nonatomic) _Bool isPlayablesJsBridgeEnabled;
@property (readonly, nonatomic) _Bool isPlayablesWebSecurityEnabled;
@property (readonly, nonatomic) NSString *playablesUrlHost;
@property (readonly, nonatomic) _Bool isProductExplorerEnabled;
@property (readonly, nonatomic) _Bool legacyCardRegistryEnabled;
@property (readonly, nonatomic) _Bool useNonFSOCompatibleLegacyCardRegistryKeys;
@property (readonly, nonatomic) _Bool shouldUnifiedCardsDeepLinkErrorsFailQuietly;
@property (readonly, nonatomic) _Bool isLegacyPacInFollowPositionTest;
@property (readonly, nonatomic) _Bool isLegacyPacInProfileMediasRemovedTest;
@property (readonly, nonatomic) NSArray *forceShowCTABarCardTypes;

/* class methods */
+ (id)featuresWithAccount:(id)account;

/* instance methods */
- (id)initWithAccount:(id)account;
- (_Bool)shouldSkipTweetDetailsForStatus:(id)status account:(id)account;
- (id)initWithFeatureSwitches:(id)switches xPaymentsAvailable:(_Bool)available;
- (id)initWithFeatureSwitches:(id)switches;
- (id)init;
- (_Bool)isLegacyCardRegistryEnabled;
- (_Bool)shouldForceForwardDisplayModeRenderingForLegacyCard:(long long)card;
- (_Bool)legacyCardEnabled:(long long)enabled forDisplayMode:(long long)mode;
- (_Bool)shouldShowAppStoreOverlayOnTweetDetails:(id)details;
- (_Bool)isUnifiedCardComponentOfTypeEnabled:(unsigned long long)enabled;
- (id)applyClientUCTransforms:(id)uctransforms;
- (id)applyClientUCTransforms:(id)uctransforms displayType:(long long)type;
- (id)applyClientUCTransforms:(id)uctransforms displayType:(long long)type status:(id)status;
- (id)applyClientUCTransforms:(id)uctransforms displayType:(long long)type status:(id)status statusViewModel:(id)model;
- (id)transformedUnifiedCardFromStatusViewModel:(id)model displayType:(long long)type status:(id)status options:(unsigned long long)options;
- (_Bool)containsComponentWithInvalidDPAMediaKey:(id)key;
- (_Bool)_tuc_unifiedCardContainsMediaComponent:(id)component withMediaKey:(id)key;
- (id)_t1_filterGrokDeeplinkButtonsInUnifiedCard:(id)card;
- (_Bool)unifiedCardHasGrokDeeplinkButton:(id)button;
- (_Bool)_t1_unifiedCardHasGrokDeeplinkButton:(id)button;
- (id)_t1_cardData:(id)data withComponentsTransform:(id /* block */)transform;
- (id)_t1_overrideUnifiedCardWithPromotedContentUnifiedCardIfNeeded:(id)needed;
- (_Bool)_t1_shouldOverrideUnifiedCardWithPromotedContentUnifiedCard:(id)card;
- (double)_t1_webViewDwellIntervalForKey:(id)key withFallback:(double)fallback;
- (id)_t1_featureSwitchNameForCardDisplayMode:(long long)mode;
- (_Bool)_t1_legacyCard:(long long)card enabledForKey:(id)key;
- (id)_t1_applyLegacyCardToUCMigrations:(id)ucmigrations status:(id)status;
- (id)_t1_applyExperimentsIfNecessary:(id)necessary displayType:(long long)type;
- (id)_t1_transformDetailsComponentIfNeeded:(id)needed displayType:(long long)type user:(id)user statusViewModel:(id)model;
- (double)_t1_mediaRatio:(id)ratio;

@end

#endif /* T1AdFormatsFeatures_h */
