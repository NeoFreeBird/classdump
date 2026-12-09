//
#ifndef T1TabbedAppNavigationViewController_h
#define T1TabbedAppNavigationViewController_h
@import Foundation;

#include "HUIGraduatedAccessUserPromptDelegate-Protocol.h"
#include "T1AppNavigation-Protocol.h"
#include "T1AppNavigationProvider-Protocol.h"
#include "T1AppSplitViewController.h"
#include "T1AppSplitViewControllerDelegate-Protocol.h"
#include "T1DashContentController.h"
#include "T1DashPresenter-Protocol.h"
#include "T1DockedUploadBarController.h"
#include "T1LiveEventLegacyFloatingMiniPlayerControllerUserInteractionDelegate-Protocol.h"
#include "T1TabBarViewControllerDelegate-Protocol.h"
#include "T1TabCustomizationPanelPresentationHandler.h"
#include "T1TabNavigationController.h"
#include "T1TabbedAppNavigation.h"
#include "T1TabbedAppNavigationDataSource-Protocol.h"
#include "T1TabbedAppNavigationDelegate-Protocol.h"
#include "T1TabbedAppNavigationViewControllerActionContext.h"
#include "T1TabbedContainerViewController.h"
#include "T1TabbedContainerViewControllerDelegate-Protocol.h"
#include "TAFTimelineFrameProvider-Protocol.h"
#include "TASSpacesNavigatable-Protocol.h"
#include "TFNLayoutMetricsEnvironment-Protocol.h"
#include "TFNTabbedViewControllerDataSource-Protocol.h"
#include "TFNTabbedViewControllerDelegate-Protocol.h"
#include "TFNViewControllerEventObserver-Protocol.h"
#include "UIDropInteractionDelegate-Protocol.h"

@class NSArray, NSMutableDictionary, NSString, TAFBottomOverlayWindow, TFNFloatingActionButton, TFNTabbedViewController, TFNToastWindow, TFNTopDockedBarContainerViewController, TFNTwitterAccount, TFSTimer, UIViewController, _TtC4Grok29GrokDirectFlowTabBadgeManager;

@interface T1TabbedAppNavigationViewController : UIViewController <HUIGraduatedAccessUserPromptDelegate, TAFTimelineFrameProvider, T1AppSplitViewControllerDelegate, T1DashPresenter, T1LiveEventLegacyFloatingMiniPlayerControllerUserInteractionDelegate, T1TabBarViewControllerDelegate, T1TabbedAppNavigationDelegate, T1TabbedContainerViewControllerDelegate, TFNViewControllerEventObserver, UIDropInteractionDelegate, T1AppNavigationProvider, TFNLayoutMetricsEnvironment, TFNTabbedViewControllerDataSource, TFNTabbedViewControllerDelegate>

@property (readonly, nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } timelineFrameInWindow;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, nonatomic) T1TabbedAppNavigation *tabbedAppNavigation;
@property (readonly, nonatomic) T1TabNavigationController *currentTabNavigationController;
@property (readonly, nonatomic) T1AppSplitViewController *appSplitViewController;
@property (readonly, nonatomic) TFNTopDockedBarContainerViewController *topDockedBarContainerViewController;
@property (readonly, nonatomic) T1TabbedContainerViewController *tabbedContainerViewController;
@property (readonly, nonatomic) TFNTabbedViewController *tabbedViewController;
@property (readonly, nonatomic) NSMutableDictionary *transferTabViewControllers;
@property (readonly, nonatomic) TFSTimer *unloadUnviewedTabsTimer;
@property (readonly, nonatomic) TFNToastWindow *toastWindow;
@property (readonly, nonatomic) TAFBottomOverlayWindow *bottomOverlayWindow;
@property (readonly, nonatomic) T1DashContentController *dashContentController;
@property (readonly, nonatomic) T1TabCustomizationPanelPresentationHandler *tabCustomizationPanelPresentationHandler;
@property (retain, nonatomic) T1TabbedAppNavigationViewControllerActionContext *currentActionContext;
@property (retain, nonatomic) TFNFloatingActionButton *floatingActionButton;
@property (retain, nonatomic) T1DockedUploadBarController *dockedUploadBarController;
@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } floatingActionButtonDesiredFrame;
@property (nonatomic) _Bool floatingActionButtonIsAvoidingOverlap;
@property (nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } floatingActionButtonMinimumInsets;
@property (retain, nonatomic) NSArray *visibleTabEntries;
@property (copy, nonatomic) NSArray *bottomTabEntriesBeforeCapacity;
@property (nonatomic) long long appliedBottomTabCapacity;
@property (nonatomic) _Bool bottomTabCapacityUpdateScheduled;
@property (retain, nonatomic) id <TASSpacesNavigatable> spacesNavigation;
@property (nonatomic) double floatingActionButtonMargin;
@property (retain, nonatomic) Grok.GrokDirectFlowTabBadgeManager *activeGrokDirectFlowManager;
@property (readonly, nonatomic) TFNTwitterAccount *account;
@property (readonly, nonatomic) id <T1TabbedAppNavigationDataSource> dataSource;
@property (readonly, nonatomic) long long selectedIndex;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, nonatomic) _Bool dashOpen;
@property (readonly, nonatomic) id <T1AppNavigation> appNavigation;

/* instance methods */
- (void)graduatedAccessUserPrompt:(id)prompt didTapLearnMoreURL:(id)url;
- (id)initWithNibName:(id)name bundle:(id)bundle;
- (id)initWithCoder:(id)coder;
- (id)initWithAccount:(id)account;
- (_Bool)canBecomeFirstResponder;
- (_Bool)becomeFirstResponder;
- (id)keyCommands;
- (id)targetForAction:(SEL)action withSender:(id)sender;
- (_Bool)canPerformAction:(SEL)action withSender:(id)sender;
- (void)handleHomePanelKeyCommand;
- (void)handleMomentsPanelKeyCommand;
- (void)handleConnectPanelKeyCommand;
- (void)handleDMsPanelKeyCommand;
- (void)handleBookmarksPanelKeyCommand;
- (void)handleActivityHistoryPanelKeyCommand;
- (void)handleListsPanelKeyCommand;
- (void)handleProfilePanelKeyCommand;
- (void)handleCommunitiesPanelKeyCommand;
- (void)handleVoicePanelKeyCommand;
- (void)handleCreatorPanelKeyCommand;
- (void)handleBirdwatchPanelKeyCommand;
- (void)handleGrokPanelKeyCommand;
- (void)handlePremiumHubPanelKeyCommand;
- (void)handleJobsPanelKeyCommand;
- (void)handlePaymentsPanelKeyCommand;
- (void)handleOfflineCachePanelKeyCommand;
- (void)handleAccountAnalyticsPanelKeyCommand;
- (void)handleNewsPanelKeyCommand;
- (void)handleConnectTabPanelKeyCommand;
- (void)handleBusinessPanelKeyCommand;
- (void)handleBoostPanelKeyCommand;
- (void)handleCallsPanelKeyCommand;
- (void)handleComposeMessageKeyCommand;
- (void)_t1_handlePanelKeyCommand:(long long)command;
- (_Bool)_t1_canHandleSearchKeyCommand;
- (void)handleSearchKeyCommand;
- (void)openAboutTwitterCommand;
- (void)didUpdateFocusInContext:(id)context withAnimationCoordinator:(id)coordinator;
- (_Bool)accessibilityPerformMagicTap;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillLayoutSubviews;
- (void)viewDidLayoutSubviews;
- (void)viewSafeAreaInsetsDidChange;
- (void)didReceiveMemoryWarning;
- (void)traitCollectionDidChange:(id)change;
- (id)childViewControllerForStatusBarStyle;
- (long long)preferredStatusBarStyle;
- (id)childViewControllerForStatusBarHidden;
- (id)childViewControllerForScreenEdgesDeferringSystemGestures;
- (unsigned long long)tfn_supportedInterfaceOrientations;
- (void)willMoveToParentViewController:(id)controller;
- (void)layoutMetricsDidChange:(id)change to:(id)to;
- (id)currentPanelNavigationControllerForAppNavigation:(id)navigation;
- (long long)currentPanelIDForAppNavigation:(id)navigation;
- (id)visiblePanelIDsForAppNavigation:(id)navigation;
- (void)appNavigation:(id)navigation setCurrentPanel:(long long)panel animated:(_Bool)animated completion:(id /* block */)completion;
- (id)presentationViewControllerForAppNavigation:(id)navigation;
- (id)appSplitViewControllerForAppNavigation:(id)navigation;
- (void)recalculateVisiblePanels;
- (void)recalculateVisiblePanelsWithUpdatedPanelIDs:(id)ids;
- (void)_t1_setUpToasts;
- (void)_t1_tearDownToasts;
- (void)_t1_updateToastWindowSize;
- (void)tabbedContainerViewControllerView:(id)view didChangeViewDockedBarsSafeAreaInsets:(struct UIEdgeInsets { double x0; double x1; double x2; double x3; })insets;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (void)willTransitionToTraitCollection:(id)collection withTransitionCoordinator:(id)coordinator;
- (void)presentDashFromViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (void)dismissDashAnimated:(_Bool)animated completion:(id /* block */)completion;
- (_Bool)isDashOpen;
- (void)appSplitViewControllerDashPanelOpenPercentDidChange:(id)change;
- (id)panelPresentingViewControllerForAppSplitViewController:(id)controller;
- (id)contentPresentingViewControllerForAppSplitViewController:(id)controller;
- (_Bool)appSplitViewController:(id)controller canPresentDashFromViewController:(id)controller;
- (_Bool)appSplitViewController:(id)controller shouldReceiveTouch:(id)touch;
- (_Bool)appSplitViewControllerIsDashBadgeDisplayed:(id)displayed;
- (long long)numberOfViewControllersInTabbedViewController:(id)controller;
- (id)tabbedViewController:(id)controller viewControllerAtIndex:(long long)index;
- (void)_t1_updateDashBarButtonItemForTabNavigationController:(id)controller;
- (void)tabbedViewController:(id)controller willSelectViewControllerAtIndex:(long long)index;
- (void)tabbedViewController:(id)controller didSelectViewControllerAtIndex:(long long)index;
- (id)tfn_tabBarIntegration;
- (_Bool)tabBarViewController:(id)controller selectTabRequiresLongPressFailureForTabAtIndex:(long long)index withView:(id)view;
- (void)tabBarViewController:(id)controller selectTabAtIndex:(long long)index withView:(id)view;
- (void)tabBarViewController:(id)controller longPressOnTabAtIndex:(long long)index withView:(id)view;
- (_Bool)shouldShowProgressBarForTabBarViewController:(id)controller;
- (_Bool)tabBarViewController:(id)controller gestureRecognizer:(id)recognizer shouldRequireFailureOfGestureRecognizer:(id)recognizer;
- (void)tabBarViewController:(id)controller didUpdateAlpha:(double)alpha;
- (void)tabBarViewController:(id)controller didUpdateVisibleFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (_Bool)hasVisibleDockedBars;
- (_Bool)isBottomSegmentActive;
- (void)setDockedBarOpacity:(double)opacity;
- (void)_applicationWillEnterForeground:(id)foreground;
- (id)scribe;
- (id)scribePage;
- (id)scribeContext;
- (void)tfn_addDirectlyOwnedViewControllersToMutableArray:(id)array;
- (void)dockingControllerDockedViewDragBegan:(id)began;
- (void)dockingControllerDockedViewDragUpdated:(id)updated;
- (void)dockingControllerDockedViewDragEnded:(id)ended;
- (void)_t1_dockingControllerDidDockView;
- (void)_t1_dockingControllerDidDismissCurrentDockedView;
- (void)_t1_initializeTabContent;
- (void)_t1_updateTabContentWithUpdatedPanelIDs:(id)ids;
- (id)_t1_tabEntriesLimitedToBottomCapacity:(id)capacity;
- (long long)_t1_bottomTabItemCapacity;
- (void)_t1_applyBottomTabCapacityIfNeeded;
- (void)_t1_updateTabViewControllersWithUpdatedPanelIDs:(id)ids;
- (void)_t1_didMoveViewControllers:(id)controllers fromPanelID:(long long)id;
- (_Bool)_t1_getPanelID:(long long *)id viewControllers:(id *)controllers movedToNavigationController:(id)controller;
- (long long)_t1_visibleIndexForPanel:(long long)panel;
- (void)_t1_didEndDisplayingNavigationController:(id)controller;
- (void)_t1_syncControllerSelectionWithTabBarDueToUserInteraction:(_Bool)interaction animated:(_Bool)animated;
- (void)_t1_syncTabBarSelectionWithSelectedController;
- (void)_t1_unloadTabs;
- (void)_t1_showBackstopPermissionPromptsIfNecessary;
- (void)_t1_showNewOnboardingNotificationPromptIfNecessary;
- (void)_t1_prepromptPresentationCompletionScribe:(id)scribe withResult:(long long)result forServiceType:(long long)type;
- (void)_t1_accountFeatureSwitchesDidUpdate:(id)update;
- (void)_t1_applicationDidEnterBackground:(id)background;
- (void)_t1_setUpFloatingActionButton;
- (double)_t1_floatingActionButtonHeight;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })_t1_floatingActionButtonFrame;
- (_Bool)_t1_updateFloatingActionButtonPositionWithDockedViewFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame finalPosition:(struct CGPoint { double x0; double x1; })position;
- (void)_t1_configureActionForViewController:(id)controller forcibly:(_Bool)forcibly animated:(_Bool)animated;
- (void)_t1_configureActionButtonForContext:(id)context animated:(_Bool)animated;
- (void)_t1_updateContentVisibleSafeAreaOffsetsForFloatingActionButton;
- (void)_t1_handleActionButtonStatusChangedNotification:(id)notification;
- (_Bool)_t1_layoutFloatingActionButton;
- (void)_t1_updateFloatingActionButtonAdditionalEdgeInsets;
- (void)_t1_updateComposeItemDropInteraction;
- (_Bool)dropInteraction:(id)interaction canHandleSession:(id)session;
- (void)dropInteraction:(id)interaction sessionDidEnter:(id)enter;
- (void)viewControllerViewWillFullyAppear:(id)appear;
- (void)viewControllerViewWillFullyDisappear:(id)disappear;
- (_Bool)_t1_showCreateSpaceTutorial;
- (id)bottomSegmentController;
- (_Bool)_t1_isActivityProgressToastEnabled;

@end

#endif /* T1TabbedAppNavigationViewController_h */
