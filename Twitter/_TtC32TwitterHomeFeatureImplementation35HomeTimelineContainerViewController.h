//
#ifndef _TtC32TwitterHomeFeatureImplementation35HomeTimelineContainerViewController_h
#define _TtC32TwitterHomeFeatureImplementation35HomeTimelineContainerViewController_h
@import Foundation;

#include "TFNTwitterCompositionSource-Protocol.h"
#include "TFSProgressCenterObserver-Protocol.h"
#include "THFHomeTimelineFilterStateProviderDelegate-Protocol.h"
#include "THMHomeTimelineContainerViewControllerProtocol-Protocol.h"
#include "_TtP10TFNUISwift37LegacySegmentedViewControllerDelegate_-Protocol.h"
#include "_TtP10TFNUISwift39LegacySegmentedViewControllerDataSource_-Protocol.h"
#include "_TtP14T1TwitterSwift25QuickPostBarContextSource_-Protocol.h"
#include "_TtP26TwitterHomePinnedTimelines33PinnedTimelinesRepositoryDelegate_-Protocol.h"

@class Swift.Bool, TFNViewController, THFHomeTimelineFilterStateProvider, TwitterHomeFeatureImplementation.HomeFiltersSheetPresenter ?, TwitterHomeFeatureImplementation.HomeJumpBackUndoOffer ?, TwitterHomeFeatureImplementation.HomeLogoRefreshing ?, TwitterHomeFeatureImplementation.HomeTimelineContainerViewController.ChromePinning, TwitterHomeFeatureImplementation.HomeTimelineProviding, TwitterHomeFeatureImplementation.PushToHomeHighlighter ?, UIView, UIViewController, _$s10Foundation4DateVMn ?, _$s10TFNUISwift29LegacySegmentedViewControllerCMn ?, _$s14T1TwitterSwift19ComposeActionButtonO17SpaceCreationGateCMn, _$s14T1TwitterSwift20QuickPostBarExposureCMn, _$s7Combine14AnyCancellableCMn ?, _$sSDySi _$s10Foundation4DateVMn, _$sSay11TwitterHome0B28NavigationBarTitleViewPlugin_pG, _$sSay11TwitterHome0B29NavigationBarButtonItemPlugin_pG, _$sSbSg, _$sSo11UIStackViewCSg, _$sSo17TFNTwitterAccountC, _$sSo8UIButtonCSg, _$syXlSg;

@interface TwitterHomeFeatureImplementation.HomeTimelineContainerViewController : TFNViewController <THFHomeTimelineFilterStateProviderDelegate, TFSProgressCenterObserver, TwitterHomePinnedTimelines.PinnedTimelinesRepositoryDelegate, TFNUISwift.LegacySegmentedViewControllerDelegate, TFNUISwift.LegacySegmentedViewControllerDataSource, T1TwitterSwift.QuickPostBarContextSource, TFNTwitterCompositionSource, THMHomeTimelineContainerViewControllerProtocol> { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    TwitterHomeFeatureImplementation.HomeTimelineProviding timelineProvider;
    Swift.Bool isContentScrollViewFastPathEnabled;
    [TwitterHome.HomeNavigationBarTitleViewPlugin] titleViewPlugins;
    [TwitterHome.HomeNavigationBarButtonItemPlugin] barButtonItemPlugins;
    __C.UIButton? addTabButton;
    nominal type descriptor for TFNUISwift.LegacySegmentedViewController ? $__lazy_storage_$_segmentedController;
    nominal type descriptor for Foundation.Date ? segmentedNavigationStartTime;
    Swift.Dictionary empty-list Swift.Int nominal type descriptor for Foundation.Date segmentedNavigationEndTimes;
    TwitterHomeFeatureImplementation.HomeFiltersSheetPresenter ? activeFiltersPresenter;
    TwitterHomeFeatureImplementation.PushToHomeHighlighter ? pushToHomeHighlighter;
    TwitterHomeFeatureImplementation.HomeJumpBackUndoOffer ? jumpBackUndoOffer;
    nominal type descriptor for Combine.AnyCancellable ? resolvedModeCancellable;
    Swift.Bool shouldSelectNextInsertedPinnedTimeline;
    TwitterHomeFeatureImplementation.HomeTimelineContainerViewController.ChromePinning chromePinning;
    nominal type descriptor for T1TwitterSwift.ComposeActionButton.SpaceCreationGate spaceCreationGate;
    TwitterHomeFeatureImplementation.HomeLogoRefreshing ? logoRefresh;
    Swift.Bool hidesNavigationBarLogo;
    Swift.AnyObject? storedQuickCompose;
    nominal type descriptor for T1TwitterSwift.QuickPostBarExposure quickPostBarExposure;
    Swift.Bool? $__lazy_storage_$_isColdStartShimmerFirstSwitchEnabled;
    __C.UIStackView? $__lazy_storage_$_accessoryStackView;
}

@property (nonatomic, readonly) _Bool tfn_supportsTabBarCollapsing;
@property (nonatomic, readonly) _Bool tfn_prefersTabBarPinned;
@property (nonatomic, readonly) _Bool tfn_preferManualNavBarCollapse;
@property (nonatomic, readonly) _Bool canBecomeFirstResponder;
@property (nonatomic, readonly) UIView *tfn_navigationBarAccessoryView;
@property (nonatomic, readonly) _Bool tfn_prefersNavigationBarShadowHidden;
@property (nonatomic, readonly) THFHomeTimelineFilterStateProvider *filterStateProvider;
@property (nonatomic, readonly) _Bool activeTimelineIsScrolledToTop;
@property (nonatomic, readonly) UIViewController *primaryContentViewController;
@property (nonatomic, readonly) UIViewController *activeContentViewController;
@property (nonatomic, readonly) _Bool activeTimelineHasUnreadItems;
@property (nonatomic, readonly) _Bool canOfferGoBackAfterJumpBackToHome;

/* instance methods */
- (void)filterStateProviderDidFetchOptions:(id)options;
- (void)filterStateProviderDidResetFilter:(id)filter;
- (void)progressCenter:(id)center didStartProgress:(id)progress;
- (void)progressCenter:(id)center didCompleteProgress:(id)progress;
- (void)addTabButtonTapped;
- (void)pinnedTimelinesRepository:(id)repository didChangeWithPinnedTimelineModels:(id)models;
- (_Bool)segmentedViewController:(id)controller shouldSelectViewControllerAtIndex:(long long)index;
- (void)segmentedViewController:(id)controller didTapTabAtIndex:(long long)index;
- (void)segmentedViewController:(id)controller didLongPressAtIndex:(long long)index;
- (void)segmentedViewController:(id)controller willSelectViewController:(id)controller atIndex:(long long)index indexChanged:(_Bool)changed;
- (void)segmentedViewController:(id)controller didSelectViewController:(id)controller atIndex:(long long)index previousIndex:(long long)index trigger:(long long)trigger;
- (void)segmentedViewController:(id)controller didScrollToFractionalIndex:(double)index;
- (long long)numberOfTabsIn:(id)in;
- (id)segmentedViewController:(id)controller pageViewControllerAtIndex:(long long)index;
- (id)segmentedViewController:(id)controller descriptorAtIndex:(long long)index;
- (_Bool)segmentedViewController:(id)controller isUnreadIndicatorTabAtIndex:(long long)index;
- (_Bool)segmentedViewController:(id)controller isPrewarmableTabAtIndex:(long long)index;
- (id)segmentedViewController:(id)controller menuForTabAtIndex:(long long)index;
- (void)presentHomeTimelineFiltersSheet;
- (void)openCustomTimelineWithTag:(id)tag pinImmediately:(_Bool)immediately;
- (void)presentSpaceComposer;
- (id)quickComposeComposition;
- (id)composition;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)willTransitionToTraitCollection:(id)collection withTransitionCoordinator:(id)coordinator;
- (void)applicationDidBecomeActive:(id)active;
- (void)applicationDidEnterBackground:(id)background;
- (void)applicationWillEnterForegroundFromBackground:(id)background;
- (void)twitterDidFinishStarting:(id)starting;
- (void)accountDidUpdate:(id)update;
- (void)featureSwitchesDidUpdate:(id)update;
- (void)accountUserDefaultsDidUpdate:(id)update;
- (void)quickFreeTrialDidActivate:(id)activate;
- (void)timelineDidUpdate:(id)update;
- (_Bool)becomeFirstResponder;
- (_Bool)t1_showsDashAction;
- (_Bool)t1_showsPeopleAction;
- (_Bool)tui_showsActionButton;
- (id)tfs_debugStrings;
- (id)t1_feedbackActionsFromURTStreamForStatus:(id)status includeChildren:(_Bool)children;
- (void)tfn_addDirectlyOwnedViewControllersToMutableArray:(id)array;
- (id)scribe;
- (id)scribePage;
- (id)scribeSection;
- (void)selectTimelineVariant:(long long)variant shouldRefresh:(_Bool)refresh;
- (void)selectFilteredTimelineVariant:(long long)variant shouldRefresh:(_Bool)refresh;
- (void)selectNextInsertedPinnedTimeline;
- (void)clearLastSelectedTabIdentifier;
- (void)offerGoBackAfterJumpBackToHome:(id /* block */)home;
- (void)updateHomeNavigationBarTitlePlugins;
- (id)sourceScribeSection;
- (id)sourceViewController;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC32TwitterHomeFeatureImplementation35HomeTimelineContainerViewController_h */
