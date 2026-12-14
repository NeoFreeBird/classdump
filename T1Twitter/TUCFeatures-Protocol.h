//
#ifndef TUCFeatures_Protocol_h
#define TUCFeatures_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@class NSArray, NSString;

@protocol TUCFeatures <NSObject>

@required

@property (nonatomic, readonly) _Bool shouldConvertClickToSwipeForOutOfFocusCarouselItem;
@property (nonatomic, readonly) _Bool isPlayablesPrefetchingEnabled;
@property (nonatomic, readonly) unsigned long long dominantColorModification;
@property (nonatomic, readonly) NSString *websiteFormatCallToActionTypeValue;
@property (nonatomic, readonly) double websiteFormatCallToActionLingerTime;
@property (nonatomic, readonly) _Bool shouldRenderDockedAppInstallSixteenByNineForAllMedia;
@property (nonatomic, readonly) _Bool shouldAllowAppInstallDestinationsNotMatchingCurrentPlatform;
@property (nonatomic, readonly) _Bool shouldScribeStorageSignals;
@property (nonatomic, readonly) _Bool shouldScribeVisibilitySignals;
@property (nonatomic, readonly) double requiredLingerIntervalForDNSResolution;
@property (nonatomic, readonly) double requiredLingerIntervalForPrefetching;
@property (nonatomic, readonly) _Bool isProductExplorerEnabled;
@property (nonatomic, readonly) long long productExplorerRotationType;
@property (nonatomic, readonly) _Bool isCollectionAdsEnabled;
@property (nonatomic, readonly) _Bool shouldConvertCollectionAdsToImageWebsite;
@property (nonatomic, readonly) long long collectionAdsInteractionType;
@property (nonatomic, readonly) _Bool isDpaCtaButtonAlignmentFixEnabled;
@property (nonatomic, readonly) _Bool isDpaCtaButtonEnabled;
@property (nonatomic, readonly) _Bool isDpaMetadataEnabled;
@property (nonatomic, readonly) _Bool isDpaPriceLabelFixEnabled;
@property (nonatomic, readonly) _Bool isDpaFilterOnMediaKeyEnabled;
@property (nonatomic, readonly) NSString *dpaBuyNowPostID;
@property (nonatomic, readonly) NSString *dpaBuyNowVariantID;
@property (nonatomic, readonly) _Bool isWebViewDockedMediaEnabled;
@property (nonatomic, readonly) _Bool shouldOpenWebCardUniversalLinks;
@property (nonatomic, readonly) _Bool appleLinkAdsOpenInBrowserAlways;
@property (nonatomic, readonly) NSArray *deeplinksToAlwaysOpenInBrowser;
@property (nonatomic, readonly) _Bool canOpenDPAUniversalLinks;
@property (nonatomic, readonly) _Bool shouldOpenAppCardInstalledAppUniversalLinksOnly;
@property (nonatomic, readonly) _Bool webCardUniversalLinkBrowserFallbackEnabled;
@property (nonatomic, readonly) _Bool isTrackingClickCoordinatesEnabled;
@property (nonatomic, readonly) double postInstallPromptRequiredLinger;
@property (nonatomic, readonly) _Bool arePosterAdsEnabled;
@property (nonatomic, readonly) double posterScrollEngagementThreshold;
@property (nonatomic, readonly) _Bool isSDCToMDCTransformEnabled;
@property (nonatomic, readonly) _Bool isChromeVanityTitleLabelEnabled;
@property (nonatomic, readonly) NSArray *vanityURLSupportedTypes;
@property (nonatomic, readonly) _Bool ignoreForceLegacyCardFormat;
@property (nonatomic, readonly) _Bool isVanityURLForOverrideCardsEnabled;
@property (nonatomic, readonly) _Bool isNeutralGrayPaletteEnabled;
@property (nonatomic, readonly) _Bool isInstallButtonRedesignEnabled;
@property (nonatomic, readonly) _Bool isAppStoreDownloadBarEnabled;
@property (nonatomic, readonly) _Bool detailsComponentRemoveSubtitleLogicEnabled;
@property (nonatomic, readonly) _Bool swipeableMediaComponentShouldRoundBottomCorners;
@property (nonatomic, readonly) double webShopNowBarAnimationDelay;
@property (nonatomic, readonly) NSArray *forceShowCTABarCardTypes;
@property (nonatomic, readonly) _Bool isXLinksEnabled;
@property (nonatomic, readonly) _Bool isXLinksSafariReaderModeButtonEnabled;
@property (nonatomic, readonly) _Bool isXLinksNativeReaderEnabled;
@property (nonatomic, readonly) _Bool isXLinksHapticsEnabled;
@property (nonatomic, readonly) _Bool isXLinksDynamicNavigationBarBackgroundEnabled;
@property (nonatomic, readonly) _Bool isXLinksSheetPostInteractionsEnabled;
@property (nonatomic, readonly) _Bool isXLinksJavascriptToFixFooterElementsEnabled;
@property (nonatomic, readonly) _Bool isXLinksDisableJavascriptDuringPrefetchEnabled;
@property (nonatomic, readonly) _Bool isXLinksJSScrollEventsEnabled;
@property (nonatomic, readonly) _Bool isSwipeBackInWebViewEnabled;
@property (nonatomic, readonly) NSArray *xLinkDomainsBlacklist;
@property (nonatomic, readonly) NSArray *xLinkUniversalLinkHandoffDomains;
@property (nonatomic, readonly) _Bool isXLinksUnifiedURLRoutingEnabled;
@property (nonatomic, readonly) NSArray *xLinkPreloadDomainsBlacklist;
@property (nonatomic, readonly) NSArray *xLinksJavascriptToAdjustStickyElementsExcludeSites;
@property (nonatomic, readonly) _Bool isXLinksFullSheetForStickyElementsExcludeSitesEnabled;
@property (nonatomic, readonly) _Bool isXLinksFullSheetRoundedCornersEnabled;
@property (nonatomic, readonly) _Bool xLinksNavigationDeepLinkBlacklistEnabled;
@property (nonatomic, readonly) NSArray *xLinksNavigationDeepLinkBlacklistDomains;
@property (nonatomic, readonly) NSArray *xLinksNavigationDeepLinkBlacklistAppIDs;
@property (nonatomic, readonly) NSArray *xLinksNavigationUniversalLinkBlacklistDomains;
@property (nonatomic, readonly) NSArray *xLinksExternalAppSchemes;
@property (nonatomic, readonly) _Bool appStoreLinksInAppSheetEnabled;
@property (nonatomic, readonly) _Bool isXLinksGoogleSignInSafariHandoffEnabled;
@property (nonatomic, readonly) _Bool isXLinksForRepliesEnabled;
@property (nonatomic, readonly) _Bool isXLinksForPromotedContentEnabled;
@property (nonatomic, readonly) _Bool isConvertYoutubeLinksEnabled;
@property (nonatomic, readonly) _Bool isPanToDismissFromWebViewEdgeOnly;
@property (nonatomic, readonly) _Bool isArticleViewerEnabled;
@property (nonatomic, readonly) _Bool isXLinksIOS26ObscuredInsetsEnabled;
@property (nonatomic, readonly) _Bool isXLinksIdentitySyncEnabled;
@property (nonatomic, readonly) _Bool isXLinksIdentityRefreshEnabled;
@property (nonatomic, readonly) long long xLinksNativeOAuthConsentMode;
@property (nonatomic, readonly) _Bool isXLinksNativeOAuthConsentTrustGatesEnabled;
@property (nonatomic, readonly) _Bool isXLinksURLPillShareEnabled;
@property (nonatomic, readonly) _Bool isMediaExpandEnabled;
@property (nonatomic, readonly) _Bool isVideoExpandEnabled;
@property (nonatomic, readonly) _Bool isVideoExpandWebsiteSheetEnabled;
@property (nonatomic, readonly) NSArray *videoExpandWebsiteSheetExcludedDomains;
@property (nonatomic, readonly) _Bool isVideoStartOnTapEnabled;
@property (nonatomic, readonly) _Bool isCarouselRoundedFreeScrollEnabled;
@property (nonatomic, readonly) _Bool isSafariViewControllerDisabledForPromotedWebsiteClicks;
@property (nonatomic, readonly) _Bool prefetchPromotedContentWithDisabledJSEnabled;
@property (nonatomic, readonly) _Bool likelyOpenLinkPrefetchEnabled;
@property (nonatomic, readonly) NSArray *prefetchBlacklistDomains;
@property (nonatomic, readonly) _Bool linkPreviewDisabled;

/* required instance methods */
- (_Bool)isDestinationOfTypeEnabled:(unsigned long long)enabled;

@optional

@end

#endif /* TUCFeatures_Protocol_h */
