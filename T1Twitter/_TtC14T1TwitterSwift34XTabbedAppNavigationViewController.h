//
#ifndef _TtC14T1TwitterSwift34XTabbedAppNavigationViewController_h
#define _TtC14T1TwitterSwift34XTabbedAppNavigationViewController_h
@import Foundation;

#include "T1AppNavigation-Protocol.h"
#include "T1AppNavigationProvider-Protocol.h"
#include "T1AppSplitViewControllerDelegate-Protocol.h"
#include "T1DashPresenter-Protocol.h"
#include "_TtP14T1TwitterSwift23BottomSegmentController_-Protocol.h"

@class NSArray, Swift.Bool, T1TwitterSwift.ActivityProgressToastPresenter, T1TwitterSwift.CompositionOutboxFeedbackPresenter, T1TwitterSwift.DashContentController, T1TwitterSwift.GlassBottomSegmentController, T1TwitterSwift.GrokAppNavigationTabEntry ?, T1TwitterSwift.HomeTimelineAppNavigationTabEntry, T1TwitterSwift.ImmersiveVideoTabRootProvider ?, T1TwitterSwift.TabRootAvatarCoordinator, T1TwitterSwift.TabRootVerticalColumnCoordinator, T1TwitterSwift.URTNotificationsInteractionsTimelineBridge, T1TwitterSwift.XTabbedAppNavigation, UIViewController, _$s10TFNUISwift35TopDockedBarContainerViewControllerCMn, _$s11TwitterDash0B17BadgingDataSourceCMn, _$s11XNavigation16TabBarControllerCMn, _$s7Combine14AnyCancellableCMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo14TFNToastWindowCSg, _$sSo24T1AppSplitViewControllerC;

@interface T1TwitterSwift.XTabbedAppNavigationViewController : UIViewController <T1AppSplitViewControllerDelegate, T1DashPresenter, T1AppNavigationProvider> { // (Swift)
    /* instance variables */
    T1TwitterSwift.XTabbedAppNavigation router;
    nominal type descriptor for XNavigation.TabBarController tabBarContainer;
    __C.T1AppSplitViewController appSplitViewController;
    nominal type descriptor for TFNUISwift.TopDockedBarContainerViewController topDockedBarContainerViewController;
    T1TwitterSwift.GlassBottomSegmentController glassBottomSegmentController;
    __C.TFNToastWindow? toastWindow;
    T1TwitterSwift.ActivityProgressToastPresenter activityProgressToastPresenter;
    T1TwitterSwift.CompositionOutboxFeedbackPresenter outboxFeedbackPresenter;
    nominal type descriptor for Combine.AnyCancellable ? tabBarEventsCancellable;
    nominal type descriptor for Combine.AnyCancellable ? themeColorCancellable;
    nominal type descriptor for Combine.AnyCancellable ? tabBarHighlightsCancellable;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable tabBadgesCancellables;
    T1TwitterSwift.URTNotificationsInteractionsTimelineBridge interactionsTimelineBridge;
    T1TwitterSwift.DashContentController dashContentController;
    T1TwitterSwift.HomeTimelineAppNavigationTabEntry homeTabEntry;
    T1TwitterSwift.GrokAppNavigationTabEntry ? grokTabEntry;
    nominal type descriptor for TwitterDash.DashBadgingDataSource dashBadging;
    Swift.Bool needsVisiblePanelRefresh;
    Swift.Bool didBindNotificationsBadge;
    Swift.Bool didBindMessagesBadge;
    Swift.Bool didBindHomeBadge;
    Swift.Bool didBindGrokBadge;
    Swift.Bool isDashAnnouncedOpen;
    nominal type descriptor for Combine.AnyCancellable ? tabListCancellable;
    Swift.Bool allowsColumnItems;
    T1TwitterSwift.ImmersiveVideoTabRootProvider ? videoTabRootProvider;
    T1TwitterSwift.TabRootAvatarCoordinator tabRootAvatarCoordinator;
    T1TwitterSwift.TabRootVerticalColumnCoordinator verticalColumnCoordinator;
}

@property (nonatomic, readonly) _Bool dashOpen;
@property (nonatomic, readonly) NSArray *keyCommands;
@property (nonatomic, readonly) id <T1AppNavigation> appNavigation;
@property (nonatomic, readonly) id <T1TwitterSwift.BottomSegmentController> bottomSegmentController;
@property (nonatomic, readonly) UIViewController *childViewControllerForStatusBarStyle;
@property (nonatomic, readonly) UIViewController *childViewControllerForStatusBarHidden;
@property (nonatomic, readonly) unsigned long long tfn_supportedInterfaceOrientations;

/* instance methods */
- (_Bool)accessibilityPerformMagicTap;
- (id)targetForAction:(SEL)action withSender:(id)sender;
- (_Bool)canPerformAction:(SEL)action withSender:(id)sender;
- (void)handleHomePanelKeyCommand;
- (void)handleMomentsPanelKeyCommand;
- (void)handleGrokPanelKeyCommand;
- (void)handleNewsPanelKeyCommand;
- (void)handleVoicePanelKeyCommand;
- (void)handlePremiumHubPanelKeyCommand;
- (void)handleOfflineCachePanelKeyCommand;
- (void)handleCommunitiesPanelKeyCommand;
- (void)handleConnectPanelKeyCommand;
- (void)handleConnectTabPanelKeyCommand;
- (void)handleDMsPanelKeyCommand;
- (void)handleBookmarksPanelKeyCommand;
- (void)handleActivityHistoryPanelKeyCommand;
- (void)handleListsPanelKeyCommand;
- (void)handleProfilePanelKeyCommand;
- (void)handleBirdwatchPanelKeyCommand;
- (void)handleJobsPanelKeyCommand;
- (void)handlePaymentsPanelKeyCommand;
- (void)handleCallsPanelKeyCommand;
- (void)handleVideoPanelKeyCommand;
- (void)handleSearchKeyCommand;
- (void)handleComposeTweetKeyCommand;
- (void)handleComposeMessageKeyCommand;
- (void)handleBackKeyCommand;
- (void)handleBackArrowKeyCommand;
- (id)panelPresentingViewControllerForAppSplitViewController:(id)controller;
- (id)contentPresentingViewControllerForAppSplitViewController:(id)controller;
- (_Bool)appSplitViewController:(id)controller canPresentDashFromViewController:(id)controller;
- (_Bool)appSplitViewController:(id)controller shouldReceiveTouch:(id)touch;
- (void)appSplitViewControllerDashPanelOpenPercentDidChange:(id)change;
- (void)appSplitViewController:(id)controller dashDidSettleOpen:(_Bool)open;
- (_Bool)appSplitViewControllerIsDashBadgeDisplayed:(id)displayed;
- (void)presentDashFromViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (void)dismissDashAnimated:(_Bool)animated completion:(id /* block */)completion;
- (_Bool)isDashOpen;
- (id)scribe;
- (void)releaseInactiveTabStacks;
- (void)prefetchVideoTabFeed;
- (id)initWithCoder:(id)coder;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewSafeAreaInsetsDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14T1TwitterSwift34XTabbedAppNavigationViewController_h */
