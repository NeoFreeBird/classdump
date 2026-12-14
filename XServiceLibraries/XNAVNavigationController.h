//
#ifndef XNAVNavigationController_h
#define XNAVNavigationController_h
@import Foundation;

#include "UINavigationControllerDelegate-Protocol.h"

@class UINavigationController, UIViewController;

@interface XNAVNavigationController : UINavigationController <UINavigationControllerDelegate> { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 popGestureCapability;
    B24@0:8@"NSString"16 placement;
    B24@0:8@"NSString"16 defaultConfiguration;
    B24@0:8@"NSString"16 onConfigurationApplied;
    B24@0:8@"NSString"16 displaysColumnFAB;
    B24@0:8@"NSString"16 columnRoom;
    B24@0:8@"NSString"16 onColumnArrangementChange;
    B24@0:8@"NSString"16 chromeFrozenScreen;
    B24@0:8@"NSString"16 paneRow;
    B24@0:8@"NSString"16 eventSubject;
    B24@0:8@"NSString"16 hostView;
    B24@0:8@"NSString"16 $__lazy_storage_$_interactivePopDriver;
    B24@0:8@"NSString"16 reconciler;
    B24@0:8@"NSString"16 collapseEngine;
    B24@0:8@"NSString"16 contentProbe;
    B24@0:8@"NSString"16 contentTitles;
    B24@0:8@"NSString"16 awaitingContent;
    B24@0:8@"NSString"16 undeclaredScrollView;
    B24@0:8@"NSString"16 measuredScrollView;
    B24@0:8@"NSString"16 coverageStamp;
    B24@0:8@"NSString"16 coverageSettlesAt;
    B24@0:8@"NSString"16 restingCoverageDueAt;
    B24@0:8@"NSString"16 $__lazy_storage_$_safeArea;
    B24@0:8@"NSString"16 appliedConfiguration;
    B24@0:8@"NSString"16 columnFABScreen;
    B24@0:8@"NSString"16 appliedBarState;
    B24@0:8@"NSString"16 coverageSeeder;
    B24@0:8@"NSString"16 skippedScreens;
    B24@0:8@"NSString"16 pendingPushTransitions;
    B24@0:8@"NSString"16 vendedTransition;
    B24@0:8@"NSString"16 itemOverrides;
    B24@0:8@"NSString"16 preparingPushScreen;
    B24@0:8@"NSString"16 isApplyingBarVisibility;
    B24@0:8@"NSString"16 isInteractivePopCommitted;
    B24@0:8@"NSString"16 pendingTopUpdateIsAnimated;
    B24@0:8@"NSString"16 requestedBarUpdateIsAnimated;
    B24@0:8@"NSString"16 applyingReason;
    B24@0:8@"NSString"16 hasAppeared;
    B24@0:8@"NSString"16 allowsColumnItems;
    B24@0:8@"NSString"16 needsRedeclaration;
    B24@0:8@"NSString"16 lastAccessoryWidth;
    B24@0:8@"NSString"16 lastAccessoryInsets;
    B24@0:8@"NSString"16 scrollToTopWatcher;
    B24@0:8@"NSString"16 reduceTransparencyCancellable;
    B24@0:8@"NSString"16 appliedStatusBarStyle;
    B24@0:8@"NSString"16 appliedForegroundStatusBarStyle;
    B24@0:8@"NSString"16 appliedStatusBarHidden;
    B24@0:8@"NSString"16 contentCoversBar;
    B24@0:8@"NSString"16 configurationApplications;
    B24@0:8@"NSString"16 appliedSearchController;
    B24@0:8@"NSString"16 searchPresentationRequest;
    B24@0:8@"NSString"16 restingPageInsets;
    B24@0:8@"NSString"16 reportedItemFrames;
    B24@0:8@"NSString"16 needsItemFramesReport;
    B24@0:8@"NSString"16 reportedDisablingVerticalBar;
}

@property (nonatomic, retain) id <UINavigationControllerDelegate> delegate;
@property (nonatomic) _Bool navigationBarHidden;
@property (nonatomic) struct CGSize { double x0; double x1; } preferredContentSize;
@property (nonatomic, readonly) UIViewController *childViewControllerForStatusBarStyle;
@property (nonatomic, readonly) long long preferredStatusBarStyle;
@property (nonatomic, readonly) UIViewController *childViewControllerForStatusBarHidden;
@property (nonatomic, readonly) long long preferredVerticalBarBehavior;
@property (nonatomic, readonly) UIViewController *childViewControllerForPreferredVerticalBarBehavior;
@property (nonatomic, readonly) unsigned long long supportedInterfaceOrientations;
@property (nonatomic, readonly) long long preferredInterfaceOrientationForPresentation;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)textDidChange;
- (void)applicationDidEnterBackground;
- (void)applicationWillEnterForeground;
- (void)sceneDidEnterBackground:(id)background;
- (void)sceneDidLeaveBackground:(id)background;
- (void)setNavigationBarHidden:(_Bool)hidden animated:(_Bool)animated;
- (_Bool)isNavigationBarHidden;
- (void)setViewControllers:(id)controllers animated:(_Bool)animated;
- (void)pushViewController:(id)controller animated:(_Bool)animated;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewWillLayoutSubviews;
- (void)viewDidLayoutSubviews;
- (_Bool)accessibilityPerformEscape;
- (void)navigationController:(id)controller willShowViewController:(id)controller animated:(_Bool)animated;
- (void)navigationController:(id)controller didShowViewController:(id)controller animated:(_Bool)animated;
- (id)navigationController:(id)controller animationControllerForOperation:(long long)operation fromViewController:(id)controller toViewController:(id)controller;
- (id)navigationController:(id)controller interactionControllerForAnimationController:(id)controller;
- (id)initWithNavigationBarClass:(Class)_class toolbarClass:(Class)_class;
- (id)initWithRootViewController:(id)controller;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* XNAVNavigationController_h */
