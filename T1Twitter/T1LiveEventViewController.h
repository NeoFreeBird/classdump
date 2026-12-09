//
#ifndef T1LiveEventViewController_h
#define T1LiveEventViewController_h
@import Foundation;

#include "T1ComposerPresenting-Protocol.h"
#include "T1LegacyResizableHeaderContainerViewController.h"
#include "T1LiveEvent.h"
#include "T1LiveEventArchivedSensitivePromptService.h"
#include "T1LiveEventCarouselEntry.h"
#include "T1LiveEventCarouselSubheaderViewController.h"
#include "T1LiveEventCarouselSubheaderViewControllerDelegate-Protocol.h"
#include "T1LiveEventCarouselTransitionHandler.h"
#include "T1LiveEventCarouselTransitionObserver-Protocol.h"
#include "T1LiveEventFeatures.h"
#include "T1LiveEventHeaderCarouselEntryViewController.h"
#include "T1LiveEventHeaderCarouselEntryViewControllerDelegate-Protocol.h"
#include "T1LiveEventHeaderViewController.h"
#include "T1LiveEventHeaderViewControllerDelegate-Protocol.h"
#include "T1LiveEventHeaderViewControllerScribeDataSource-Protocol.h"
#include "T1LiveEventLegacyFloatingMiniPlayerContent-Protocol.h"
#include "T1LiveEventLegacyFloatingMiniPlayerControllerDelegate-Protocol.h"
#include "T1LiveEventLoadingView.h"
#include "T1LiveEventMediaViewController.h"
#include "T1LiveEventMetadataLoaderDelegate-Protocol.h"
#include "T1LiveEventMetadataRefreshRecurringTask.h"
#include "T1LiveEventMetadataSubheaderViewController.h"
#include "T1LiveEventMetadataSubheaderViewControllerDelegate-Protocol.h"
#include "T1LiveEventPlayerStateController.h"
#include "T1LiveEventPlayerStateControllerDelegate-Protocol.h"
#include "T1LiveEventScoreSubheaderViewController.h"
#include "T1LiveEventViewControllerScrollingHandler.h"
#include "T1LiveEventViewControllerScrollingHandlerDelegate-Protocol.h"
#include "T1MediaInlineComposeController.h"
#include "T1MediaInlineComposeControllerDelegate-Protocol.h"
#include "T1MomentTrustAndSafetyDelegate-Protocol.h"
#include "T1SpacesNavigation.h"
#include "TFCCardDataSource-Protocol.h"
#include "TFNMediaTransitionDelegate-Protocol.h"
#include "TUIUpdateIndicatorDelegate-Protocol.h"
#include "_TtP10TFNUISwift39LegacySegmentedViewControllerDataSource_-Protocol.h"

@class NSArray, NSDictionary, NSError, NSLayoutConstraint, NSMutableDictionary, NSNumber, NSString, TASSpacesNavigationSource, TFNEmptyStateViewController, TFNTwitterAccount, TFSTimer, TFSTwitterLiveEventTimelineVariant, TFSTwitterRecurringTaskTimerEventSource, UIBarButtonItem, UIView, XDSBlur;

@interface T1LiveEventViewController : T1LegacyResizableHeaderContainerViewController <TFNUISwift.LegacySegmentedViewControllerDataSource, T1LiveEventPlayerStateControllerDelegate, T1LiveEventMetadataLoaderDelegate, T1ComposerPresenting, T1MediaInlineComposeControllerDelegate, T1LiveEventMetadataSubheaderViewControllerDelegate, T1LiveEventLegacyFloatingMiniPlayerContent, T1LiveEventLegacyFloatingMiniPlayerControllerDelegate, T1LiveEventViewControllerScrollingHandlerDelegate, TFNMediaTransitionDelegate, TUIUpdateIndicatorDelegate, T1LiveEventCarouselSubheaderViewControllerDelegate, T1LiveEventCarouselTransitionObserver, T1LiveEventHeaderCarouselEntryViewControllerDelegate, T1LiveEventHeaderViewControllerScribeDataSource, T1LiveEventHeaderViewControllerDelegate, T1MomentTrustAndSafetyDelegate>

@property (readonly, nonatomic) T1LiveEventHeaderViewController *liveEventHeaderViewController;
@property (retain, nonatomic) T1LiveEvent *liveEvent;
@property (readonly, nonatomic) T1LiveEventFeatures *liveEventFeatures;
@property (retain, nonatomic) NSArray *liveEventTimelineViewControllers;
@property (retain, nonatomic) TFNEmptyStateViewController *emptyContentViewController;
@property (retain, nonatomic) NSDictionary *timelineIdentifierToControllerMapping;
@property (readonly, nonatomic) T1LiveEventViewControllerScrollingHandler *scrollingHandler;
@property (readonly, nonatomic) T1LiveEventPlayerStateController *playerStateController;
@property (readonly, nonatomic) T1LiveEventLoadingView *loadingView;
@property (readonly, nonatomic) T1SpacesNavigation *spacesNavigation;
@property (readonly, nonatomic) TASSpacesNavigationSource *spacesNavigationSource;
@property (readonly, nonatomic) T1LiveEventMediaViewController *carouselEntryContentViewController;
@property (readonly, nonatomic) T1LiveEventHeaderCarouselEntryViewController *carouselEntryViewController;
@property (readonly, nonatomic) T1LiveEventMetadataRefreshRecurringTask *metadataRefreshTask;
@property (readonly, nonatomic) TFSTwitterRecurringTaskTimerEventSource *metadataRefreshTaskTimerEventSource;
@property (retain, nonatomic) T1LiveEventMetadataSubheaderViewController *metadataSubheaderViewController;
@property (retain, nonatomic) T1LiveEventScoreSubheaderViewController *scoreSubheaderViewController;
@property (retain, nonatomic) T1LiveEventCarouselSubheaderViewController *carouselSubheaderViewController;
@property (retain, nonatomic) T1LiveEventCarouselTransitionHandler *carouselTransitionHandler;
@property (retain, nonatomic) T1MediaInlineComposeController *inlineComposeController;
@property (nonatomic) _Bool hasDisplayedPrompt;
@property (retain, nonatomic) XDSBlur *sensitiveBlurView;
@property (retain, nonatomic) NSError *timelineLoadError;
@property (nonatomic) _Bool videoWasDockedFromFullscreen;
@property (retain, nonatomic) TFSTwitterLiveEventTimelineVariant *scribeSelectedTimelineVariant;
@property (retain, nonatomic) TFSTimer *showGeoblockingErrorTimer;
@property (retain, nonatomic) NSNumber *carouselCount;
@property (copy, nonatomic) NSString *timelineIDForSelectionOnInitialLoad;
@property (nonatomic) _Bool liveEventMultiVideoPinningEnabled;
@property (nonatomic) _Bool liveEventSquishyHeaderSupported;
@property (nonatomic) _Bool liveEventChromeSyncEnabled;
@property (nonatomic) _Bool liveEventHeaderLockingEnabled;
@property (nonatomic) _Bool liveEventCollapsedTitleEnabled;
@property (retain, nonatomic) UIView *customNavigationBarBackgroundView;
@property (retain, nonatomic) UIBarButtonItem *shareBarButtonItem;
@property (retain, nonatomic) UIBarButtonItem *moreBarButtonItem;
@property (retain, nonatomic) NSLayoutConstraint *loadingViewTopLayoutConstraint;
@property (retain, nonatomic) NSLayoutConstraint *loadingViewBottomLayoutConstraint;
@property (retain, nonatomic) TFSTimer *fadeTimer;
@property (nonatomic) _Bool lockedHeaderExpanding;
@property (nonatomic) long long undockAction;
@property (retain, nonatomic) NSMutableDictionary *cachedColors;
@property (retain, nonatomic) T1LiveEventArchivedSensitivePromptService *archivedService;
@property (readonly, nonatomic) TFNTwitterAccount *account;
@property (readonly, nonatomic) T1LiveEventCarouselEntry *currentCarouselEntry;
@property (retain, nonatomic) T1LiveEventCarouselEntry *preselectedCarouselEntry;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, copy, nonatomic) NSString *presentComposerPlaceholderText;
@property (readonly, nonatomic) UIView *dockableView;
@property (readonly, nonatomic) id /* block */ undockActionBlock;
@property (readonly, nonatomic) _Bool dockedViewContainsVideo;
@property (readonly, nonatomic) long long dockedViewSwipeAction;
@property (readonly, nonatomic) long long dockedViewTapAction;
@property (readonly, nonatomic) id <TFCCardDataSource> cardDataSource;
@property (readonly, nonatomic) double preferredPinnedHeight;
@property (readonly, nonatomic) _Bool isDockedVideoPlaying;
@property (readonly, nonatomic) _Bool isDockedVideoPaused;
@property (readonly, nonatomic) NSString *playerIdentifier;

/* instance methods */
- (id)initWithLiveEventID:(id)id account:(id)account sourceID:(id)id;
- (id)initWithLiveEvent:(id)event status:(id)status account:(id)account muted:(_Bool)muted sourceID:(id)id;
- (id)initWithHeaderViewController:(id)controller accountID:(id)id scribe:(id)scribe;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (void)dealloc;
- (void)preferredContentSizeDidChangeForChildContentContainer:(id)container;
- (long long)preferredStatusBarStyle;
- (_Bool)prefersStatusBarHidden;
- (_Bool)_t1_shouldStatusBarHaveLightContent;
- (unsigned long long)tfn_supportedInterfaceOrientations;
- (void)didMoveToParentViewController:(id)controller;
- (void)tfn_addDirectlyOwnedViewControllersToMutableArray:(id)array;
- (id)tfs_debugStrings;
- (void)tfn_contentScrollViewDidScroll:(id)scroll animate:(_Bool)animate;
- (void)tfn_contentScrollViewDidEndDecelerating:(id)decelerating;
- (void)tfn_contentScrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)tfn_contentScrollViewWillScrollToTop:(id)top;
- (void)tfn_contentScrollViewDidScrollToTop:(id)top;
- (void)tfn_previewingStateDidChange;
- (_Bool)accessibilityScroll:(long long)scroll;
- (double)_yOffsetForAccessibilityScrollDirection:(long long)direction forScrollView:(id)view;
- (_Bool)prefersSystemNavigationBar;
- (_Bool)passesSystemNavigationBarBackgroundTouchesToContent;
- (_Bool)tfn_prefersNavigationBarHidden;
- (_Bool)tfn_prefersNavigationBarShadowHidden;
- (_Bool)tfn_prefersNavigationBarExpandedWhenScrolledToBottom;
- (_Bool)tfn_isContentScrolledToBottom;
- (long long)t1_dockingPresentationOption;
- (_Bool)tfn_prefersTabBarShadowHidden;
- (void)setSelectedTimelineID:(id)id;
- (void)scrollToTop;
- (void)_t1_didTapExpandButton;
- (_Bool)canPerformAction:(SEL)action withSender:(id)sender;
- (id)keyCommands;
- (void)handleComposeTweetKeyCommand;
- (void)handleRefreshKeyCommand;
- (_Bool)_t1_canHandleRefreshKeyCommand;
- (void)_t1_configureUI;
- (void)_t1_configureHeaderExpansion;
- (void)_t1_updateStatusBarStyleIfNeeded;
- (void)_t1_updateNavigationBar;
- (id)_t1_makeShareBarButtonItem;
- (id)_t1_makeMoreBarButtonItem;
- (void)_t1_updateNavigationBarSeparatorLineVisibility;
- (void)_t1_updateNavigationBarTitle;
- (_Bool)_t1_isDockingDisabledForAccessibility;
- (_Bool)_t1_shouldAutoHideContentNavigationBar;
- (double)_t1_contentNavigationBarHeight;
- (id)_t1_newLiveEventTimelineWithTimelineVariant:(id)variant;
- (id)_t1_newTimerEventSource;
- (void)_t1_presentStatusInImmersive:(id)immersive previewImage:(id)image mediaInfo:(id)info;
- (void)_t1_presentImageInImmersive:(id)immersive previewImage:(id)image;
- (long long)_t1_mediaIndexInStatus:(id)status forMediaInfo:(id)info;
- (void)_t1_didTapErrorLoadingView;
- (void)_t1_setupTimelineViewControllers;
- (void)_t1_addContentNotificationForUpdateIndicator:(id)indicator;
- (void)_t1_disposeHeaderViewController;
- (id)_t1_selectedTimelineVariant;
- (void)_t1_moreButtonTappedWithSourceView:(id)view;
- (id)_t1_moreMenuActionItemsWithSource:(id)source;
- (id)_t1_shareMenuActionItemsWithSource:(id)source;
- (void)_t1_layoutPullToLoadTopControl;
- (void)_t1_liveEventAudiospaceTapped:(_Bool)tapped;
- (id)_t1_dockableViewControllerRespondingToSelector:(SEL)selector;
- (id)_t1_carouselEntryViewController;
- (id)_t1_carouselEntryContentViewController;
- (_Bool)_t1_shouldDisplayMetadata;
- (void)_t1_updateMetadataSubheaderViewController;
- (void)_t1_updateScoreSubheaderViewControllerWithTopModule:(id)module;
- (void)_t1_updateCarouselSubheaderViewController:(id)controller account:(id)account;
- (void)_t1_createCarouselTransitionHandlerWithCarousel:(id)carousel account:(id)account;
- (void)_t1_preselectCarouselEntry;
- (unsigned long long)_t1_indexOfPreselectedCarouselEntry;
- (void)_t1_updateLoadingTop;
- (void)_t1_updateContentAdditionalSafeAreaInsets;
- (void)_t1_updateTimelineViewControllerWithPullToLoadTopEnabled:(_Bool)enabled;
- (void)_t1_displayBlockedEmptyContentViewControllerWithUsernameString:(id)string;
- (_Bool)_t1_dockViewControllerDueToUserAction:(long long)action;
- (_Bool)_t1_shouldScrollViewControllerToTop;
- (unsigned long long)_t1_indexOfCarouselEntry:(id)entry inCarousel:(id)carousel;
- (void)_t1_updateCarousel:(id)carousel;
- (_Bool)_t1_shouldUpdateMultiVideoCarousel;
- (void)_t1_logCarouselImpressionScribe;
- (void)_t1_logPageImpressionScribe;
- (void)_t1_showTransitionToNextEntry:(id)entry allowReplayOfCurrentItem:(_Bool)item transitionCompletion:(id /* block */)completion;
- (_Bool)_t1_isSelfCurrentlyDocked;
- (_Bool)_t1_dockedViewDoesExist;
- (_Bool)_t1_externalDockExists;
- (_Bool)_t1_isDockable;
- (void)_t1_undockOrDismissCurrentDockedViewAnimated:(_Bool)animated;
- (void)_t1_undockCurrentHeaderItemIfNeeded;
- (void)_t1_setUserSelectedHeaderEntry:(id)entry;
- (void)_t1_updateNavigationBarVisibilityWithPercentage:(double)percentage;
- (void)_t1_configureFadeTimer;
- (void)_t1_invalidateFadeTimer;
- (void)_t1_fadeTimerDidFire:(id)fire;
- (void)_t1_setNavigationBarHidden:(_Bool)hidden duration:(double)duration;
- (void)_t1_syncAnimateChromeAndNavigationBarHidden:(_Bool)hidden duration:(double)duration;
- (void)_t1_setChromeHidden:(_Bool)hidden duration:(double)duration;
- (void)_t1_animateSetChromeHidden:(_Bool)hidden duration:(double)duration completion:(id /* block */)completion;
- (void)_t1_setContainerNavigationBarHidden:(_Bool)hidden duration:(double)duration;
- (void)_t1_animateSetNavigationBarHidden:(_Bool)hidden duration:(double)duration completion:(id /* block */)completion;
- (void)_t1_didTapVideoContainerView;
- (void)_t1_didTapBroadcastContainerView;
- (void)_t1_didTapAudiospaceContainerView;
- (long long)dataViewControllerRestorePositionType;
- (id)resizableHeaderSubheaderViewControllersForResizableHeaderViewController:(id)controller;
- (void)resizableHeaderViewControllerDidUpdateExpandedHeaderHeight:(id)height;
- (void)resizableHeaderViewControllerDidUpdateCurrentHeaderHeight:(id)height;
- (void)resizableHeaderViewControllerDidRequestRefresh:(id)refresh;
- (void)liveEventHeaderViewControllerDidTapBack:(id)back;
- (void)liveEventHeaderViewControllerDidTapMoreActions:(id)actions;
- (id)liveEventHeaderViewController:(id)controller moreMenuActionItemsForBarButtonItem:(id)item;
- (id)scribeContextForLiveEventHeaderViewController:(id)controller;
- (id)scribeContextForLiveEventHeaderCarouselEntryViewController:(id)controller;
- (void)liveEventCarouselEntryViewController:(id)controller didTapAttributionForStatus:(id)status;
- (void)liveEventCarouselEntryViewController:(id)controller didTapAttribution:(id)attribution;
- (void)liveEventCarouselEntryViewController:(id)controller didTapExpandMediaForStatus:(id)status previewImage:(id)image mediaInfo:(id)info;
- (void)liveEventCarouselEntryViewController:(id)controller didTapExpandMediaForImageInfo:(id)info previewImage:(id)image;
- (void)liveEventCarouselEntryViewController:(id)controller didTapExpandMediaForBroadcast:(id)broadcast cardDataSource:(id)source;
- (void)liveEventCarouselEntryViewControllerDidStartPlayback:(id)playback;
- (void)liveEventCarouselEntryViewControllerDidCompletePlayback:(id)playback;
- (void)liveEventCarouselEntryViewControllerDidObserveGeoblockingError:(id)error;
- (void)liveEventCarouselEntryViewController:(id)controller didTapToPlay:(_Bool)play;
- (void)liveEventCarouselEntryViewController:(id)controller didUpdateMuteState:(_Bool)state;
- (_Bool)liveEventCarouselEntryViewControllerShouldStartTransition:(id)transition;
- (_Bool)liveEventCarouselEntryViewControllerIsSufficientlyVisibleToStartTransition:(id)transition;
- (void)liveEventCarouselEntryViewControllerDidTapAudiospaceActionButton:(id)button;
- (void)carouselTransitionHandler:(id)handler didCompleteTransitionToCarouselEntry:(id)entry;
- (void)carouselTransitionHandlerDidRequestReplayOfCurrentItem:(id)item;
- (long long)numberOfTabsIn:(id)in;
- (id)segmentedViewController:(id)controller pageViewControllerAtIndex:(long long)index;
- (id)segmentedViewController:(id)controller descriptorAtIndex:(long long)index;
- (void)segmentedViewController:(id)controller didSelectViewController:(id)controller atIndex:(long long)index previousIndex:(long long)index trigger:(long long)trigger;
- (id)_t1_titleColorForCustomizationInfo:(id)info;
- (void)presentComposer;
- (id)_t1_tweetCompositionFromCurrentContext;
- (void)liveEventPlayerStateControllerDidRequestPlaybackResume:(id)resume;
- (void)liveEventPlayerStateControllerDidRequestPlaybackPause:(id)pause;
- (void)liveEventPlayerStateControllerDidUpdateFullscreenPresentationState:(id)state;
- (void)liveEventMetadataSubheaderViewControllerDidTapAuthorAttribution:(id)attribution authorUser:(id)user;
- (void)liveEventMetadataSubheaderViewController:(id)controller didTapDescriptionActiveRange:(id)range;
- (void)liveEventMetadataSubheaderViewController:(id)controller didTapProductWithURL:(id)url scribeParameters:(id)parameters;
- (void)liveEventMetadataSubheaderControllerDidTapRemindMeButton:(id)button;
- (void)liveEventCarouselSubheaderViewController:(id)controller didSelectCarouselEntry:(id)entry;
- (id)scribeContextForCarouselSubheaderViewController:(id)controller tilePosition:(id)position;
- (void)liveEventMetadataLoader:(id)loader didLoadMetadata:(id)metadata;
- (void)liveEventMetadataLoader:(id)loader loadFailedWithError:(id)error;
- (void)liveEventViewControllerScrollingHandlerDidExceedDockingThreshold:(id)threshold;
- (void)liveEventViewControllerScrollingHandlerDidPrecedeDockingThreshold:(id)threshold;
- (_Bool)dataViewControllerShouldScrollToTop:(id)top forUpdateIndicator:(id)indicator;
- (_Bool)canShowUpdateIndicator:(id)indicator withContentNotification:(id)notification;
- (void)didDockWithDockingController:(id)controller;
- (void)dockingController:(id)controller willPerformDockedViewSwipeAction:(long long)action;
- (void)dockingController:(id)controller didPerformDockedViewTapAction:(long long)action;
- (struct CGPoint { double x0; double x1; })dockedViewOriginForDockedViewSize:(struct CGSize { double x0; double x1; })size;
- (void)playDockedVideo;
- (void)pauseDockedVideo;
- (void)disposeDockedVideo;
- (void)muteDockedVideo:(_Bool)video;
- (void)momentEventViewControllerDidReportStatus:(id)status;
- (void)momentEventViewControllerDidBlockStatus:(id)status;
- (void)momentEventViewControllerDidUnblockStatus:(id)status;
- (void)_t1_scribeTrustAndSafteyAction:(id)action;
- (id)scribeContext;
- (id)_t1_scribeContextForTimelineVariant:(id)variant;
- (id)_t1_scribeContextForTimelineVariant:(id)variant tilePosition:(id)position;
- (void)_t1_scribeTimelineTabChangeFromTimelineVariant:(id)variant toIndex:(long long)index;
- (id)scribePage;
- (void)_t1_setupInlineComposeControllerIfNecessary;
- (void)_t1_displayInlineCompose;
- (void)_t1_logCarouselPositionScribeWithAction:(id)action;
- (void)_t1_displaySensitivePromptIfNeeded;
- (unsigned long long)_t1_sensitiveOrBlockedPromptType;
- (void)_t1_startShowGeoblockingErrorTimerIfNeeded;
- (void)_t1_geoblockingErrorTimerFired;
- (void)_t1_stopShowGeoblockingErrorTimerIfNeeded;
- (void)willTransitionToTraitCollection:(id)collection withTransitionCoordinator:(id)coordinator;
- (id)inlineComposeControllerInitialComposeString:(id)string;
- (double)inlineComposeController:(id)controller autocompleteStartingPositionInContainer:(id)container;
- (id)inlineComposeControllerSemanticCoreID:(id)id;
- (id)inlineComposerControllerComposition:(id)composition;
- (void)inlineComposeControllerDidSwitchToFullscreen:(id)fullscreen;
- (id)inlineComposeControllerScribePage:(id)page;
- (id)inlineComposeControllerScribeParameters:(id)parameters;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })mediaTransitionPreviewFrameInWindow:(id)window forObject:(id)object;
- (long long)mediaTransitionPreviewContentModeForObject:(id)object;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })mediaTransitionPreviewContentsRectForObject:(id)object;
- (void)mediaTansitionOfType:(long long)type didEndForObject:(id)object;
- (void)mediaTransitionSetPreviewHidden:(_Bool)hidden forObject:(id)object;
- (_Bool)isLiveEventMultiVideoPinningEnabled;
- (_Bool)isLiveEventSquishyHeaderSupported;
- (_Bool)isLiveEventChromeSyncEnabled;
- (_Bool)isLiveEventHeaderLockingEnabled;
- (_Bool)isLiveEventCollapsedTitleEnabled;
- (_Bool)isLockedHeaderExpanding;

@end

#endif /* T1LiveEventViewController_h */
