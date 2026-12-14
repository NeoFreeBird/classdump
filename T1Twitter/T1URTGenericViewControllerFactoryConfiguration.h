//
#ifndef T1URTGenericViewControllerFactoryConfiguration_h
#define T1URTGenericViewControllerFactoryConfiguration_h
@import Foundation;

@class NSObject, TFSTwitterScribeContext;

@interface T1URTGenericViewControllerFactoryConfiguration : NSObject { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *generatedTimeline;
    NSNumber"16@0:8 *secondaryUpdaterContextActionTransformerFactory;
    NSNumber"16@0:8 *uxConfig;
    NSNumber"16@0:8 *dashContentItemType;
    NSNumber"16@0:8 *dataViewAdapterProvider;
    NSNumber"16@0:8 *scribeConfig;
    NSNumber"16@0:8 *cursorErrorTranslator;
    NSNumber"16@0:8 *urtTimelineIdentifier;
    NSNumber"16@0:8 *entityToken;
    NSNumber"16@0:8 *renderPerformanceEventName;
    NSNumber"16@0:8 *performanceMetricScreenIdentifier;
    NSNumber"16@0:8 *contentSuppressionSupport;
    NSNumber"16@0:8 *actionExecutor;
    NSNumber"16@0:8 *requestInitialTimeline;
    NSNumber"16@0:8 *moduleTreeSupportType;
    NSNumber"16@0:8 *assimilationOptions;
    NSNumber"16@0:8 *hydrationOptions;
    NSNumber"16@0:8 *shouldTrackLiveEngagementUpdates;
    NSNumber"16@0:8 *compositionDeliveryDestination;
    NSNumber"16@0:8 *grokSummaryInjectionQuery;
    NSNumber"16@0:8 *initialChartTimeframe;
    NSNumber"16@0:8 *timelineCustomizations;
}

@property (nonatomic, readonly) TFSTwitterScribeContext *scribeContext;
@property (nonatomic, readonly) long long hash;

/* class methods */
+ (id)deeplinkConfigurationForTimelineID:(id)id title:(id)title subtitle:(id)subtitle cacheID:(id)id;
+ (id)promotableTweetsTimelineConfigurationWithAccount:(id)account scribeContext:(id)context;
+ (long long)persistedSearchLatestSortModeForAccountID:(id)id defaultMode:(long long)mode;
+ (void)persistSearchLatestSortMode:(long long)mode forAccountID:(id)id;
+ (id)searchConfigurationForParameters:(id)parameters resultFilter:(long long)filter tweetSearchMode:(long long)mode title:(id)title emptyStateConfiguration:(id)configuration restoreScrollPositionType:(long long)type scribeContext:(id)context geoDataProvider:(id)provider enableSpaceAvatarPresence:(_Bool)presence topCursorLoadType:(long long)type addGrokSummaryInjectionListener:(_Bool)listener account:(id)account initialChartTimeframe:(id)timeframe;
+ (id)searchConfigurationForParameters:(id)parameters resultFilter:(long long)filter tweetSearchMode:(long long)mode latestSortMode:(long long)mode title:(id)title emptyStateConfiguration:(id)configuration restoreScrollPositionType:(long long)type scribeContext:(id)context geoDataProvider:(id)provider enableSpaceAvatarPresence:(_Bool)presence topCursorLoadType:(long long)type addGrokSummaryInjectionListener:(_Bool)listener account:(id)account initialChartTimeframe:(id)timeframe;
+ (id)searchConfigurationForCommunityId:(id)id query:(id)query timelineRankingMode:(long long)mode hashtags:(id)hashtags title:(id)title emptyStateConfiguration:(id)configuration scribeContext:(id)context enableSpaceAvatarPresence:(_Bool)presence topCursorLoadType:(long long)type;
+ (id)quoteTweetConfigurationForQuotedStatusID:(long long)id title:(id)title geoDataProvider:(id)provider useMediaFirstQuoteStyle:(_Bool)style useTopTimeline:(_Bool)timeline includeVideoEmbeds:(_Bool)embeds;
+ (id)searchConfigurationForBookmarksWithQuery:(id)query title:(id)title emptyStateConfiguration:(id)configuration scribeContext:(id)context enableSpaceAvatarPresence:(_Bool)presence topCursorLoadType:(long long)type account:(id)account;

/* instance methods */
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* T1URTGenericViewControllerFactoryConfiguration_h */
