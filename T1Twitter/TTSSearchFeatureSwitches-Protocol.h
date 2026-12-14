//
#ifndef TTSSearchFeatureSwitches_Protocol_h
#define TTSSearchFeatureSwitches_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@class NSString;

@protocol TTSSearchFeatureSwitches <NSObject>

@required

@property (readonly, nonatomic) NSString *emptySearchResultsSearchSettingsLinkURLString;
@property (readonly, nonatomic) unsigned long long maximumNumberOfRecentSearches;
@property (readonly, nonatomic) _Bool typeaheadEmptyTopicPromptEnabled;
@property (readonly, nonatomic) _Bool recentSearchReranking;
@property (readonly, nonatomic) _Bool relevancePromptInlineVariantEnabled;
@property (readonly, nonatomic) _Bool resultsShareEnabled;
@property (readonly, nonatomic) _Bool communityHashtagsEnabled;
@property (readonly, nonatomic) _Bool communityTweetSearchEnabled;
@property (readonly, nonatomic) _Bool communityTopSearchTabEnabled;
@property (readonly, nonatomic) _Bool brandOverlayAnimationsEnabled;
@property (readonly, nonatomic) _Bool hashfettiEnabled;
@property (readonly, nonatomic) double hashfettiDuration;
@property (readonly, nonatomic) double hashfettiParticleCount;
@property (readonly, nonatomic) _Bool searchNewNavigationEnabled;
@property (readonly, nonatomic) _Bool typeaheadTrendingSearchesEnabled;
@property (readonly, nonatomic) unsigned long long typeaheadSearchMaxTrends;
@property (readonly, nonatomic) _Bool smartPillsTypeaheadFiltersEnabled;
@property (readonly, nonatomic) _Bool searchRefreshWithoutCursorEnabled;
@property (readonly, nonatomic) _Bool emptyStateUsesQueryFreeTextEnabled;
@property (readonly, nonatomic) _Bool removeBlockedMutedFilterEnabled;
@property (readonly, nonatomic) _Bool filtersTrayDirtyActionsEnabled;
@property (readonly, nonatomic) _Bool latestTabSortDropdownEnabled;
@property (readonly, nonatomic) _Bool latestTabSortDefaultRelevant;
@property (readonly, nonatomic) _Bool latestTabSortPersistSelection;

@optional

@end

#endif /* TTSSearchFeatureSwitches_Protocol_h */
