//
#ifndef T1URTViewController_h
#define T1URTViewController_h
@import Foundation;

#include "HUIGraduatedAccessUserPromptDelegate-Protocol.h"
#include "T1FeedbackActionProvider-Protocol.h"
#include "T1NavigationMetadata.h"
#include "T1TimelineMessageEntryTableRowAdapterDelegate-Protocol.h"
#include "T1URTTimelineTombstoneItemViewModelDelegate-Protocol.h"
#include "T1URTViewControllerLoadingDelegate-Protocol.h"
#include "T1UserOrRecommendationTableRowAdapterDelegate-Protocol.h"
#include "TFNMarkAsViewedDelegate-Protocol.h"
#include "TUIErrorDataViewAdapterDelegate-Protocol.h"
#include "TUIUpdateIndicatorDelegate-Protocol.h"
#include "URTDisplayActionsManagerDelegate-Protocol.h"

@class NSString, TFNItemsDataViewController, TFNTwitterAccount;

@interface T1URTViewController : TFNItemsDataViewController <URTDisplayActionsManagerDelegate, TFNMarkAsViewedDelegate, T1UserOrRecommendationTableRowAdapterDelegate, T1URTTimelineTombstoneItemViewModelDelegate, TUIUpdateIndicatorDelegate, T1FeedbackActionProvider, T1TimelineMessageEntryTableRowAdapterDelegate, HUIGraduatedAccessUserPromptDelegate, TUIErrorDataViewAdapterDelegate> { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *scribeContextInternal;
    NSNumber"16@0:8 *$__lazy_storage_$_initialTimelineLoadingTracer;
    NSNumber"16@0:8 *initialContentItemsProvider;
    NSNumber"16@0:8 *entryCellWillDisplayHandler;
    NSNumber"16@0:8 *insetsContentToHorizontalSafeArea;
    NSNumber"16@0:8 *trailingLoadingIndicator;
    NSNumber"16@0:8 *urtTimeline;
    NSNumber"16@0:8 *hasScrolledSinceUpdatingTimeline;
    NSNumber"16@0:8 *didApplyInitialHydratedTimeline;
    NSNumber"16@0:8 *profileCachedContentEnabled;
    NSNumber"16@0:8 *initialCachedContentPreparationCompletions;
    NSNumber"16@0:8 *lastPollingLoadTopAt;
    NSNumber"16@0:8 *uxConfiguration;
    NSNumber"16@0:8 *timelineObserver;
    NSNumber"16@0:8 *markAsViewedHelper;
    NSNumber"16@0:8 *unreadTintedEntryIDs;
    NSNumber"16@0:8 *unreadHighlightFadeDuration;
    NSNumber"16@0:8 *facepileAvatarIDsByEntryID;
    NSNumber"16@0:8 *notificationContentByEntryID;
    NSNumber"16@0:8 *pendingNotificationChangeByEntryID;
    NSNumber"16@0:8 *pendingFacepileInsertionByEntryID;
    NSNumber"16@0:8 *sectionTransformer;
    NSNumber"16@0:8 *timelineInjectionListeners;
    NSNumber"16@0:8 *timelineUpdater;
    NSNumber"16@0:8 *timelineCommonEventsObserver;
    NSNumber"16@0:8 *lastSeenCursorUpdater;
    NSNumber"16@0:8 *reportsInitialLastSeenCursor;
    NSNumber"16@0:8 *hydration;
    NSNumber"16@0:8 *hydrationObserver;
    NSNumber"16@0:8 *timelineItemForViewModelLookup;
    NSNumber"16@0:8 *timelineEntrySortIndexFromEntryIDLookup;
    NSNumber"16@0:8 *viewModelImpressionMonitor;
    NSNumber"16@0:8 *titleView;
    NSNumber"16@0:8 *displayActionsManager;
    NSNumber"16@0:8 *feedbackExecutor;
    NSNumber"16@0:8 *feedbackActionsProvider;
    NSNumber"16@0:8 *feedbackPresenter;
    NSNumber"16@0:8 *reactor;
    NSNumber"16@0:8 *renderPerformanceLogger;
    NSNumber"16@0:8 *scribeConfiguration;
    NSNumber"16@0:8 *viewModelIndex;
    NSNumber"16@0:8 *urtWhoToFollowBlender;
    NSNumber"16@0:8 *bottomLoadBackoffManager;
    NSNumber"16@0:8 *errorRetriabilityDecider;
    NSNumber"16@0:8 *updateIndicator;
    NSNumber"16@0:8 *lastTimelinePositionUpdateTimer;
    NSNumber"16@0:8 *finishedContextIdentitiesSinceLastUpdate;
    NSNumber"16@0:8 *contextIdentityToUpdateCount;
    NSNumber"16@0:8 *lastScrollEventWasScrolledToBottom;
    NSNumber"16@0:8 *$__lazy_storage_$_debugDumpTimelineGestureRecognizer;
    NSNumber"16@0:8 *contentViewLayoutMetrics;
    NSNumber"16@0:8 *$__lazy_storage_$_clearCachedDisplayTextForMemoryReliefEnabled;
    NSNumber"16@0:8 *sectionsPostProcessors;
    NSNumber"16@0:8 *sportsPostContextDecisions;
    NSNumber"16@0:8 *$__lazy_storage_$_isShimmerKillswitchEnabled;
    NSNumber"16@0:8 *$__lazy_storage_$_defaultShimmerCrossfadeDuration;
    NSNumber"16@0:8 *visibleContentCrossfade;
    NSNumber"16@0:8 *visibleContentCrossfadeGeneration;
    NSNumber"16@0:8 *pendingVisibleContentCrossfadeKind;
    NSNumber"16@0:8 *shimmerAdapter;
    NSNumber"16@0:8 *$__lazy_storage_$_shimmerItems;
    NSNumber"16@0:8 *requestInitialTimeline;
    NSNumber"16@0:8 *initialTimelineLoadingRequestState;
    NSNumber"16@0:8 *initialTimelineCacheRestorationState;
}

@property (nonatomic, readonly) T1NavigationMetadata *sourceNavigationMetadata;
@property (nonatomic, readonly) _Bool tfn_contentScrolledToBottom;
@property (nonatomic, readonly) NSString *adDisplayLocation;
@property (nonatomic, readonly) TFNTwitterAccount *account;
@property (nonatomic, weak) id <T1URTViewControllerLoadingDelegate> loadingDelegate;

/* instance methods */
- (_Bool)urtDisplayActionsManager:(id)manager hasAvailableContentNotifications:(id)notifications;
- (void)markAsViewedHelper:(id)helper didViewCells:(id)cells;
- (void)tfn_addDirectlyOwnedViewControllersToMutableArray:(id)array;
- (_Bool)tfn_isContentScrolledToBottom;
- (id)scribeContext;
- (id)scribeContextForIndexPath:(id)path;
- (id)scribe;
- (id)scribePage;
- (id)scribePageForIndexPath:(id)path;
- (id)scribeSection;
- (id)scribeSectionForIndexPath:(id)path;
- (id)scribeComponent;
- (id)scribeComponentForIndexPath:(id)path;
- (id)scribeItemForIndexPath:(id)path;
- (id)scribeElement;
- (id)scribeAssociations;
- (id)scribeParameters;
- (id)scribeImpressionParameters;
- (id)scribeImpressionParametersForIndexPath:(id)path;
- (void)userRowAdapter:(id)adapter didPerformAction:(unsigned long long)action forItem:(id)item withOptions:(id)options success:(_Bool)success error:(id)error;
- (void)tombstoneDidTapViewTweetWithTombstoneViewModel:(id)model;
- (_Bool)canShowUpdateIndicator:(id)indicator withContentNotification:(id)notification;
- (_Bool)dataViewController:(id)controller canNavigateToEntryID:(id)id forUpdateIndicator:(id)indicator;
- (void)navigateToEntryID:(id)id forUpdateIndicator:(id)indicator;
- (_Bool)tui_showsActionButton;
- (id)negativeFeedbackActionsForStatus:(id)status;
- (id /* block */)didProvideShowLessOftenFeedbackForStatus:(id)status;
- (long long)dashContentItemType;
- (void)storeSourceNavigationMetadata:(id)metadata;
- (void)timelineMessageEntryTableRowAdapter:(id)adapter dismissItem:(id)item;
- (void)timelineMessageEntryTableRowAdapter:(id)adapter dismissUsers:(id)users entryID:(id)id;
- (void)timelineMessageEntryTableRowAdapter:(id)adapter dismissEntryID:(id)id;
- (void)graduatedAccessUserPrompt:(id)prompt didTapLearnMoreURL:(id)url;
- (_Bool)t1_showsPeopleAction;
- (_Bool)t1_showsDashAction;
- (void)errorItemTapped:(id)tapped;
- (void)loadView;
- (id)calculatedLayoutMetrics;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (void)didReceiveMemoryWarning;
- (void)clearCachedDisplayTextForMemoryReliefIfEnabled;
- (void)modelCacheDidClear;
- (void)clearTimelineCacheAndRefresh;
- (void)clearCachedTimelineEntries;
- (void)loadTop:(id)top;
- (_Bool)loadTopControlShouldUpdateContentInsetWhenUpdatingProgrammatically;
- (_Bool)isLoadingTop;
- (void)sportsPostContextFeatureSwitchesDidUpdate;
- (void)update:(_Bool)update;
- (id)scrollPositionIdentifierForElementAtIndexPath:(id)path inView:(id)view;
- (id)dataViewAccessibilityIdentifier;
- (id)createScrollPerformanceMetricsWithDelegate:(id)delegate;
- (void)debugTimelineGestureUpdated:(id)updated;
- (id)tableViewCellForItem:(id)item atIndexPath:(id)path;
- (id)collectionViewCellForItem:(id)item atIndexPath:(id)path;
- (struct CGSize { double x0; double x1; })collectionView:(id)view layout:(id)layout sizeForItemAt:(id)at;
- (void)willDisplayCell:(id)cell forItem:(id)item atIndexPath:(id)path;
- (void)dataViewDidDisplay;
- (id)tableView:(id)view trailingSwipeActionsConfigurationForRowAtIndexPath:(id)path;
- (void)scrollViewDidScroll:(id)scroll;
- (void)prepareInitialCachedContentBeforePresentationWithCompletion:(id /* block */)completion;
- (void)cancelInitialCachedContentPreparation;
- (_Bool)hasUnreadContent;
- (id)initWithCollectionViewLayout:(id)layout isDiffableDataSourcesEnabled:(_Bool)enabled;
- (id)initWithCollectionViewLayout:(id)layout;

@end

#endif /* T1URTViewController_h */
