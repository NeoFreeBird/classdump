//
#ifndef T1SearchFeatures_h
#define T1SearchFeatures_h
@import Foundation;

#include "TPSFeatureSwitchesAccess-Protocol.h"
#include "TTSSearchFeatureSwitches-Protocol.h"

@class NSObject, NSString;

@interface T1SearchFeatures : NSObject <TTSSearchFeatureSwitches>

@property (readonly, nonatomic) id <TPSFeatureSwitchesAccess> featureSwitches;
@property (readonly, nonatomic) _Bool useModalPresentation;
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
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithFeatureSwitches:(id)switches;
- (id)init;

@end

#endif /* T1SearchFeatures_h */
