//
#ifndef TFSKnownURL_h
#define TFSKnownURL_h
@import Foundation;

@class NSDictionary, NSObject, NSString, NSURL;

@interface TFSKnownURL : NSObject // (Swift)

@property (nonatomic, readonly) NSString *path;
@property (nonatomic, readonly) NSString *subdomain;
@property (nonatomic, readonly) NSString *deeplinkPath;
@property (nonatomic, readonly) NSDictionary *queries;
@property (nonatomic, readonly) NSURL *url;
@property (nonatomic, readonly) NSURL *xDomainURL;
@property (nonatomic, readonly) NSURL *deeplinkURL;
@property (nonatomic, readonly) NSString *absoluteString;
@property (nonatomic, readonly) NSString *absoluteXDomainString;

/* class methods */
+ (id)accountWebViewAuth;
+ (id)accountWebViewAuthWithRedirect:(id)redirect;
+ (id)adsCompanionRoot;
+ (id)bouncerAccountAccess;
+ (id)communityNotes;
+ (id)communityNotesConsumeWithStatusID:(long long)id;
+ (id)communityNotesContributeWithStatusID:(long long)id;
+ (id)communityNotesContributeFormWithStatusID:(long long)id;
+ (id)communityNoteRequestWithStatusID:(long long)id;
+ (id)communityNotesHistoryWithAlias:(id)alias;
+ (id)communityNotesNoteWithNoteID:(long long)id;
+ (id)communityNotesSuggestionWithSuggestionID:(long long)id;
+ (id)creatorMonetizationSettings;
+ (id)subscriptionSettingsOffPlatform;
+ (id)creatorSuperfollowsSettings;
+ (id)grok;
+ (id)grokVoiceMode;
+ (id)imagine;
+ (id)grokShareWithShareID:(id)id;
+ (id)expandedBioAddProfileBlockWithSectionType:(id)type sectionID:(id)id;
+ (id)expandedBioEditProfileBlockWithBlockID:(id)id;
+ (id)jobSearchPublic;
+ (id)jobSearchWebViewWithJobID:(id)id query:(id)query;
+ (id)jobRecommendationSettingsWebView;
+ (id)jobCardWithJobID:(id)id;
+ (id)sportsLeaguesByWebPath;
+ (id)sportsLeagueHomeWithLeague:(id)league page:(id)page;
+ (id)sportsGameWithLeague:(id)league restID:(id)id page:(id)page;
+ (id)sportsGameWithLeague:(id)league restID:(id)id page:(id)page athleteID:(id)id;
+ (id)electionHubWithElectionID:(id)id;
+ (id)electionRaceWithRaceID:(id)id;
+ (id)businessOrganizationSignup;
+ (id)postComposerWithText:(id)text;
+ (id)preloadedWebview;
+ (id)safetyReportStory;
+ (id)safetyReportStoryComplete;
+ (id)support;
+ (id)offlineVideos;
+ (id)statusWithHandle:(id)handle statusID:(long long)id;
+ (id)statusVideoWithHandle:(id)handle statusID:(long long)id videoIndex:(long long)index;
+ (id)statusVideoClipWithHandle:(id)handle statusID:(long long)id videoIndex:(long long)index clipStartSeconds:(long long)seconds clipEndSeconds:(long long)seconds;
+ (id)statusPhotoWithHandle:(id)handle statusID:(long long)id photoIndex:(long long)index;
+ (id)profileWithHandle:(id)handle;
+ (id)profileDeeplinkWithHandle:(id)handle;
+ (id)articleWithHandle:(id)handle articleID:(id)id;
+ (id)articleWithRestID:(id)id;
+ (id)accountAnalytics;
+ (id)communities;
+ (id)communitiesWithPathComponents:(id)components;
+ (id)communityAnalyticsWithCommunityID:(id)id;
+ (id)communityModerationLogWithCommunityID:(id)id;
+ (id)aiTrendWithTrendId:(long long)id;
+ (id)jetfuelWithPath:(id)path;
+ (id)premiumSignUpWithReferringPage:(id)page paywallThresholdTier:(id)tier;
+ (id)timelineWithVariant:(id)variant reload:(_Bool)reload;
+ (id)conferencesWithKey:(id)key;
+ (id)spacesWithSpaceID:(id)id;
+ (id)premiumHelpCenter;
+ (id)premiumPurchaserTerms;
+ (id)premiumGiftingHelpCenter;
+ (id)withheldLearnMore;
+ (id)creatorVerification;
+ (id)helpCenterReportForms;
+ (id)paymentsHelpCenter;
+ (id)paymentsLicenses;
+ (id)paymentsFAQ;
+ (id)paymentsStoredValueAccountFees;
+ (id)paymentsSettings;
+ (id)paymentsJetfuelShareCardWithShareID:(id)id staging:(_Bool)staging;
+ (id)paymentsTransferTo:(id)to;
+ (id)paymentsDPACheckoutFor:(id)_for;
+ (id)paymentsAccountInvitationWithInvitationID:(id)id;
+ (id)passkeyHelp;
+ (id)broadcastsWithBroadcastID:(id)id;
+ (id)broadcastClipWithBroadcastID:(id)id clipStartSeconds:(long long)seconds clipEndSeconds:(long long)seconds;
+ (id)xchatHelp;
+ (id)notifications;
+ (id)messages;
+ (id)explore;

/* instance methods */
- (id)init;

@end

#endif /* TFSKnownURL_h */
