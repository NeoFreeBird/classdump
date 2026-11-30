//
#ifndef T1URTConversationTimelineViewController_h
#define T1URTConversationTimelineViewController_h
@import Foundation;

#include "T1URTViewController.h"

@interface T1URTConversationTimelineViewController : T1URTViewController { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *rankingModeDelegate;
    NSNumber"16@0:8 *cellConfigurationHandler;
    NSNumber"16@0:8 *onShowsNoRepliesChange;
    NSNumber"16@0:8 *didAnchorConversationOnThreadHeader;
    NSNumber"16@0:8 *timelineUpdatesEnabled;
    NSNumber"16@0:8 *fetchCacheEnabled;
    NSNumber"16@0:8 *transparencyCursorEnabled;
    NSNumber"16@0:8 *shimmerCrossfadeDurationValue;
    NSNumber"16@0:8 *shimmerCrossfadeStaggerValue;
    NSNumber"16@0:8 *shimmerFadeOutDurationValue;
    NSNumber"16@0:8 *cachedContentCrossfadeDurationValue;
    NSNumber"16@0:8 *reloadState;
    NSNumber"16@0:8 *cachedContentHandoff;
    NSNumber"16@0:8 *ancestorEntranceAnimator;
    NSNumber"16@0:8 *trailingScrollSpace;
    NSNumber"16@0:8 *knownPostsInjector;
    NSNumber"16@0:8 *knownPostsShownCompletion;
    NSNumber"16@0:8 *$__lazy_storage_$_hasFreshFetchCache;
}

@property (nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } contentInset;

/* instance methods */
- (void)viewDidLayoutSubviews;
- (void)didEndScrolling;
- (id)tableViewCellForItem:(id)item atIndexPath:(id)path;
- (void)setSections:(id)sections restoreScrollPosition:(_Bool)position;
- (void)cancelInitialCachedContentPreparation;
- (void)willDisplayCell:(id)cell forItem:(id)item atIndexPath:(id)path;
- (void)reloadConversationWithSortingState:(id)state;

@end

#endif /* T1URTConversationTimelineViewController_h */
