//
#ifndef T1UnifiedCardsFeatures_h
#define T1UnifiedCardsFeatures_h
@import Foundation;

#include "TPSFeatureSwitchesAccess-Protocol.h"
#include "TUCFeatures-Protocol.h"

@class NSArray, NSObject, NSString;

@interface T1UnifiedCardsFeatures : NSObject <TUCFeatures>

@property (retain, nonatomic) id <TPSFeatureSwitchesAccess> featureSwitches;
@property (nonatomic) _Bool xPaymentsAvailable;
@property (readonly, nonatomic) _Bool shouldConvertClickToSwipeForOutOfFocusCarouselItem;
@property (readonly, nonatomic) _Bool isPlayablesPrefetchingEnabled;
@property (readonly, nonatomic) unsigned long long dominantColorModification;
@property (readonly, nonatomic) NSString *websiteFormatCallToActionTypeValue;
@property (readonly, nonatomic) double websiteFormatCallToActionLingerTime;
@property (readonly, nonatomic) _Bool shouldRenderDockedAppInstallSixteenByNineForAllMedia;
@property (readonly, nonatomic) _Bool shouldAllowAppInstallDestinationsNotMatchingCurrentPlatform;
@property (readonly, nonatomic) _Bool shouldScribeStorageSignals;
@property (readonly, nonatomic) _Bool shouldScribeVisibilitySignals;
@property (readonly, nonatomic) double requiredLingerIntervalForDNSResolution;
@property (readonly, nonatomic) double requiredLingerIntervalForPrefetching;
@property (readonly, nonatomic) _Bool isProductExplorerEnabled;
@property (readonly, nonatomic) long long productExplorerRotationType;
@property (readonly, nonatomic) _Bool isCollectionAdsEnabled;
@property (readonly, nonatomic) _Bool shouldConvertCollectionAdsToImageWebsite;
@property (readonly, nonatomic) long long collectionAdsInteractionType;
@property (readonly, nonatomic) _Bool isDpaCtaButtonAlignmentFixEnabled;
@property (readonly, nonatomic) _Bool isDpaCtaButtonEnabled;
@property (readonly, nonatomic) _Bool isDpaMetadataEnabled;
@property (readonly, nonatomic) _Bool isDpaPriceLabelFixEnabled;
@property (readonly, nonatomic) _Bool isDpaFilterOnMediaKeyEnabled;
@property (readonly, nonatomic) NSString *dpaBuyNowPostID;
@property (readonly, nonatomic) NSString *dpaBuyNowVariantID;
@property (readonly, nonatomic) _Bool isWebViewDockedMediaEnabled;
@property (readonly, nonatomic) _Bool shouldOpenWebCardUniversalLinks;
@property (readonly, nonatomic) _Bool appleLinkAdsOpenInBrowserAlways;
@property (readonly, nonatomic) NSArray *deeplinksToAlwaysOpenInBrowser;
@property (readonly, nonatomic) _Bool canOpenDPAUniversalLinks;
@property (readonly, nonatomic) _Bool shouldOpenAppCardInstalledAppUniversalLinksOnly;
@property (readonly, nonatomic) _Bool webCardUniversalLinkBrowserFallbackEnabled;
@property (readonly, nonatomic) _Bool isTrackingClickCoordinatesEnabled;
@property (readonly, nonatomic) double postInstallPromptRequiredLinger;
@property (readonly, nonatomic) _Bool arePosterAdsEnabled;
@property (readonly, nonatomic) double posterScrollEngagementThreshold;
@property (readonly, nonatomic) _Bool isSDCToMDCTransformEnabled;
@property (readonly, nonatomic) _Bool isChromeVanityTitleLabelEnabled;
@property (readonly, nonatomic) NSArray *vanityURLSupportedTypes;
@property (readonly, nonatomic) _Bool ignoreForceLegacyCardFormat;
@property (readonly, nonatomic) _Bool isVanityURLForOverrideCardsEnabled;
@property (readonly, nonatomic) _Bool isNeutralGrayPaletteEnabled;
@property (readonly, nonatomic) _Bool isInstallButtonRedesignEnabled;
@property (readonly, nonatomic) _Bool isAppStoreDownloadBarEnabled;
@property (readonly, nonatomic) _Bool detailsComponentRemoveSubtitleLogicEnabled;
@property (readonly, nonatomic) _Bool swipeableMediaComponentShouldRoundBottomCorners;
@property (readonly, nonatomic) double webShopNowBarAnimationDelay;
@property (readonly, nonatomic) NSArray *forceShowCTABarCardTypes;
@property (readonly, nonatomic) _Bool isXLinksEnabled;
@property (readonly, nonatomic) _Bool isXLinksSafariReaderModeButtonEnabled;
@property (readonly, nonatomic) _Bool isXLinksNativeReaderEnabled;
@property (readonly, nonatomic) _Bool isXLinksHapticsEnabled;
@property (readonly, nonatomic) _Bool isXLinksDynamicNavigationBarBackgroundEnabled;
@property (readonly, nonatomic) _Bool isXLinksSheetPostInteractionsEnabled;
@property (readonly, nonatomic) _Bool isXLinksJavascriptToFixFooterElementsEnabled;
@property (readonly, nonatomic) _Bool isXLinksDisableJavascriptDuringPrefetchEnabled;
@property (readonly, nonatomic) _Bool isXLinksJSScrollEventsEnabled;
@property (readonly, nonatomic) _Bool isSwipeBackInWebViewEnabled;
@property (readonly, nonatomic) NSArray *xLinkDomainsBlacklist;
@property (readonly, nonatomic) NSArray *xLinkUniversalLinkHandoffDomains;
@property (readonly, nonatomic) _Bool isXLinksUnifiedURLRoutingEnabled;
@property (readonly, nonatomic) NSArray *xLinkPreloadDomainsBlacklist;
@property (readonly, nonatomic) NSArray *xLinksJavascriptToAdjustStickyElementsExcludeSites;
@property (readonly, nonatomic) _Bool isXLinksFullSheetForStickyElementsExcludeSitesEnabled;
@property (readonly, nonatomic) _Bool isXLinksFullSheetRoundedCornersEnabled;
@property (readonly, nonatomic) _Bool xLinksNavigationDeepLinkBlacklistEnabled;
@property (readonly, nonatomic) NSArray *xLinksNavigationDeepLinkBlacklistDomains;
@property (readonly, nonatomic) NSArray *xLinksNavigationDeepLinkBlacklistAppIDs;
@property (readonly, nonatomic) NSArray *xLinksNavigationUniversalLinkBlacklistDomains;
@property (readonly, nonatomic) NSArray *xLinksExternalAppSchemes;
@property (readonly, nonatomic) _Bool appStoreLinksInAppSheetEnabled;
@property (readonly, nonatomic) _Bool isXLinksGoogleSignInSafariHandoffEnabled;
@property (readonly, nonatomic) _Bool isXLinksForRepliesEnabled;
@property (readonly, nonatomic) _Bool isXLinksForPromotedContentEnabled;
@property (readonly, nonatomic) _Bool isConvertYoutubeLinksEnabled;
@property (readonly, nonatomic) _Bool isPanToDismissFromWebViewEdgeOnly;
@property (readonly, nonatomic) _Bool isArticleViewerEnabled;
@property (readonly, nonatomic) _Bool isXLinksIOS26ObscuredInsetsEnabled;
@property (readonly, nonatomic) _Bool isXLinksIdentitySyncEnabled;
@property (readonly, nonatomic) _Bool isXLinksIdentityRefreshEnabled;
@property (readonly, nonatomic) long long xLinksNativeOAuthConsentMode;
@property (readonly, nonatomic) _Bool isXLinksNativeOAuthConsentTrustGatesEnabled;
@property (readonly, nonatomic) _Bool isXLinksURLPillShareEnabled;
@property (readonly, nonatomic) _Bool isMediaExpandEnabled;
@property (readonly, nonatomic) _Bool isVideoExpandEnabled;
@property (readonly, nonatomic) _Bool isVideoExpandWebsiteSheetEnabled;
@property (readonly, nonatomic) NSArray *videoExpandWebsiteSheetExcludedDomains;
@property (readonly, nonatomic) _Bool isVideoStartOnTapEnabled;
@property (readonly, nonatomic) _Bool isCarouselRoundedFreeScrollEnabled;
@property (readonly, nonatomic) _Bool isSafariViewControllerDisabledForPromotedWebsiteClicks;
@property (readonly, nonatomic) _Bool prefetchPromotedContentWithDisabledJSEnabled;
@property (readonly, nonatomic) _Bool likelyOpenLinkPrefetchEnabled;
@property (readonly, nonatomic) NSArray *prefetchBlacklistDomains;
@property (readonly, nonatomic) _Bool linkPreviewDisabled;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithFeatureSwitches:(id)switches xPaymentsAvailable:(_Bool)available;
- (id)initWithFeatureSwitches:(id)switches;
- (_Bool)inlineAudioToggleVODEnabled;
- (_Bool)isDestinationOfTypeEnabled:(unsigned long long)enabled;

@end

#endif /* T1UnifiedCardsFeatures_h */
