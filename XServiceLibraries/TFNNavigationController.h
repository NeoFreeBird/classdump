//
#ifndef TFNNavigationController_h
#define TFNNavigationController_h
@import Foundation;

#include "TFNKeyboardShortcutDelegate-Protocol.h"
#include "TFNLayoutMetricsEnvironment-Protocol.h"
#include "TFNNavigationBar.h"
#include "TFNNavigationChromeHandler.h"
#include "TFNNavigationControllerTransitionAnimator.h"
#include "TFNNavigationTransitionContext.h"
#include "TFNViewControllerVisibility-Protocol.h"
#include "TFSDisplayLink.h"
#include "UIGestureRecognizerDelegate-Protocol.h"
#include "UINavigationControllerDelegate-Protocol.h"
#include "UIViewControllerAnimatedTransitioning-Protocol.h"

@class NSArray, NSString, UINavigationController, UIPanGestureRecognizer, UITapGestureRecognizer, UIView, UIViewController;
@protocol TFNNavigationControllerTransitionProvider;

@interface TFNNavigationController : UINavigationController <TFNKeyboardShortcutDelegate, UINavigationControllerDelegate, UIGestureRecognizerDelegate, TFNLayoutMetricsEnvironment, TFNViewControllerVisibility> {
    /* instance variables */
    TFNNavigationControllerTransitionAnimator *_defaultTransitionAnimator;
    id <UIViewControllerAnimatedTransitioning> _currentTransitionAnimator;
    id <TFNNavigationControllerTransitionProvider> _currentTransitionAnimatorProvider;
    long long _currentTransitionOperation;
    UITapGestureRecognizer *_titleTapGestureRecognizer;
    TFNNavigationChromeHandler *_chromeHandlerCurrent;
    _Bool _keepsNavigationAccessoryInsideSafeArea;
    _Bool _isReloadingCurrentChrome;
    double _laidOutNavigationBarInitialOriginY;
    _Bool _hasLaidOutNavigationBarInitialOriginY;
    UIView *_glassBarTransitionSnapshot;
    UIView *_glassBarTransitionFromView;
    TFSDisplayLink *_glassBarFollowLink;
    _Bool _glassBarTransitionWasHidden;
    _Bool _glassBarTransitionSlides;
    NSArray *_glassBarTransitionHiddenItemViews;
    UIView *_glassBarIncomingItemsOverlay;
    NSArray *_glassBarIncomingItemMirrors;
    TFSDisplayLink *_glassBarSettleLink;
    UIViewController *_glassBarSettleViewController;
    double _glassBarSettleDeadline;
    double _glassBarMirrorsLandedSince;
    NSArray *_glassBarSlotMatchedNavigationItems;
    double _heldNavigationBarInitialOriginY;
    struct { unsigned int popping:1; unsigned int pushing:1; unsigned int settingViewControllers:1; unsigned int transitioning:1; unsigned int updatingNavigationBarFrame:1; unsigned int savedNavigationBarTranslucency:1; unsigned int needsNavigationBarUpdateForContentScroll:1; unsigned int holdingNavigationBarInitialOriginY:1; unsigned int hasHeldNavigationBarInitialOriginY:1; } _state;
}

@property (readonly, nonatomic) TFNNavigationBar *tfnNavigationBar;
@property (nonatomic) _Bool logoTitleViewShown;
@property (retain, nonatomic) UIViewController *outgoingViewController;
@property (weak, nonatomic) UIViewController *forcedShowCallbacksOnViewController;
@property (nonatomic) struct CGPoint { double x0; double x1; } contentScrollViewOffsetForFullyExpandedNavigationBar;
@property (nonatomic) double navigationBarExpansionRatio;
@property (nonatomic) _Bool contentScrollViewWasScrolledToTop;
@property (retain, nonatomic) TFNNavigationTransitionContext *navigationTransitionContext;
@property (nonatomic) _Bool forceTopAttachedNavigationBarPosition;
@property (nonatomic) _Bool correctsSystemNavigationBarOriginOnLayout;
@property (nonatomic) _Bool skipsNavigationBarHeightResetOnCancelledTransition;
@property (nonatomic) _Bool treatsNavigationBarAsExpanded;
@property (nonatomic) _Bool showsNavigationBarChromeInSlideover;
@property (nonatomic) _Bool collapsingNavigationBarEnabled;
@property (nonatomic) _Bool navigationBarCollapsed;
@property (readonly, nonatomic) _Bool navigationBarExpanded;
@property (readonly, nonatomic) double navigationBarCollapsedHeight;
@property (readonly, nonatomic) double navigationBarExpandedHeight;
@property (nonatomic) _Bool showDismissButtonWhenRightBarButtonIsEmpty;
@property (readonly, nonatomic) _Bool isTransitioning;
@property (nonatomic) _Bool supportsInteractivePops;
@property (readonly, nonatomic) UIPanGestureRecognizer *interactivePopPanGestureRecognizer;
@property (copy, nonatomic) id /* block */ popToRootCompletionBlock;
@property (nonatomic) _Bool manualNavBarCollapseOverride;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, nonatomic) _Bool visible;

/* class methods */
+ (_Bool)isNavigationBarOriginReadOncePerContentScrollEnabled;
+ (void)setNavigationBarOriginReadOncePerContentScrollEnabled:(_Bool)enabled;

/* instance methods */
- (void)childViewController:(id)controller didStartEditingAnimated:(_Bool)animated completion:(id /* block */)completion;
- (void)childViewController:(id)controller didEndEditingAnimated:(_Bool)animated completion:(id /* block */)completion;
- (id)init;
- (id)initWithRootViewController:(id)controller;
- (id)initWithNavigationBarClass:(Class)_class toolbarClass:(Class)_class;
- (void)dealloc;
- (_Bool)scrollToTopAnimated:(_Bool)animated options:(unsigned long long)options completion:(id /* block */)completion;
- (void)titleTapAction:(id)action;
- (void)tfn_addDirectlyOwnedViewControllersToMutableArray:(id)array;
- (void)setViewControllers:(id)controllers animated:(_Bool)animated;
- (void)pushViewController:(id)controller animated:(_Bool)animated;
- (void)_tfn_willPushViewController:(id)controller isTop:(_Bool)top animated:(_Bool)animated;
- (void)_tfn_didPushViewController:(id)controller animated:(_Bool)animated;
- (void)_tfn_installGlassBackButtonItemIfNeededOnViewController:(id)controller;
- (_Bool)_tfn_isGlassBackButtonItem:(id)item;
- (void)_tfn_glassBackButtonItemTapped:(id)tapped;
- (id)_tfn_glassBackHistoryMenu;
- (id)popViewControllerAnimated:(_Bool)animated;
- (id)popToRootViewControllerAnimated:(_Bool)animated;
- (id)popToViewController:(id)controller animated:(_Bool)animated;
- (_Bool)_tfn_willPopViewControllers;
- (void)_tfn_didNotPopViewControllers;
- (_Bool)_tfn_shouldBlockPops;
- (void)_tfn_detectAndLogSimultaneousPushPopOrModalPresentationForPush:(_Bool)push;
- (id)_tfn_viewControllerOrChildPassingTest:(id /* block */)test startingFrom:(id)from;
- (void)dismissViewControllerAnimated:(_Bool)animated completion:(id /* block */)completion;
- (_Bool)allowUserInteractionDuringTransition;
- (void)navigationController:(id)controller willShowViewController:(id)controller animated:(_Bool)animated;
- (void)_tfn_prepareNavigationTransitionContext;
- (void)_tfn_transitionAnimationCompletedIsCanceled:(_Bool)canceled isPush:(_Bool)push;
- (void)navigationController:(id)controller didShowViewController:(id)controller animated:(_Bool)animated;
- (id)navigationController:(id)controller animationControllerForOperation:(long long)operation fromViewController:(id)controller toViewController:(id)controller;
- (id)navigationController:(id)controller interactionControllerForAnimationController:(id)controller;
- (_Bool)_tfn_isInteractivePopInProgress;
- (id)_tfn_interactiveTransitionAnimator;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)_tfn_alignHiddenNavigationBarOrigin;
- (long long)_tfn_statusBarInterfaceOrientation;
- (void)_tfn_getNavigationBarHeightAdjustment:(out double *)adjustment yOffset:(out double *)offset;
- (double)_tfn_computedNavigationBarHeight;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (long long)preferredStatusBarStyle;
- (id)childViewControllerForStatusBarStyle;
- (id)childViewControllerForStatusBarHidden;
- (id)_tfn_viewControllerForStatusBarProperties;
- (unsigned long long)tfn_supportedInterfaceOrientations;
- (long long)preferredInterfaceOrientationForPresentation;
- (void)viewSafeAreaInsetsDidChange;
- (void)_tfn_preserveNavigationBarStateForOriginShift:(double)shift;
- (void)_tfn_restoreNavigationBarCollapsed:(_Bool)collapsed expanded:(_Bool)expanded;
- (void)_tfn_updateRelativeVisibleSafeAreaInset;
- (void)didMoveToParentViewController:(id)controller;
- (_Bool)accessibilityPerformEscape;
- (void)_tfn_applicationWillEnterForeground:(id)foreground;
- (void)_tfn_dynamicColorsDidReload:(id)reload;
- (void)reloadNavigationBarBlur;
- (void)setNavigationBarBlurAlpha:(double)alpha;
- (id)tfn_contentScrollView;
- (void)setTfn_sendContentScrollEventsToParentViewController:(_Bool)controller;
- (void)_tfn_updateSendContentScrollEventsFlagOfChildrenViewControllers;
- (void)_tfn_updateSendContentScrollEventsFlagOfChildViewController:(id)controller;
- (void)tfn_contentScrollViewWillBeginDragging:(id)dragging;
- (void)tfn_contentScrollViewDidScroll:(id)scroll animate:(_Bool)animate;
- (_Bool)_tfn_shouldUpdateNavigationBarForContentScrollView:(id)view;
- (void)_tfn_updateNavigationBarForContentScroll;
- (void)_tfn_setNeedsNavigationBarUpdateForContentScroll;
- (void)tfn_contentScrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(inout struct CGPoint { double x0; double x1; } *)offset;
- (void)tfn_contentScrollViewDidEndDecelerating:(id)decelerating;
- (void)tfn_contentScrollViewWillScrollToTop:(id)top;
- (void)tfn_contentScrollViewDidScrollProgrammatically:(id)programmatically animated:(_Bool)animated;
- (_Bool)tfn_contentScrollViewShouldScrollToTop:(id)top programmatically:(_Bool)programmatically;
- (void)_tfn_updateNavigationBarHidden;
- (void)_tfn_setNavigationBarHidden:(_Bool)hidden animated:(_Bool)animated withCoordinator:(id)coordinator;
- (void)_tfn_beginGlassBarTransitionToViewController:(id)controller;
- (void)_tfn_matchGlassBarItemSlotsForInteractivePop;
- (void)_tfn_unmatchGlassBarItemSlots;
- (void)_tfn_recordGlassBarItemMirrorsOfViewController:(id)controller;
- (void)_tfn_recordGlassBarItemMirrorsIfMissingForViewController:(id)controller;
- (_Bool)_tfn_glassBarItemViewsAreAtRestForNavigationItem:(id)item;
- (void)_tfn_installGlassBarItemMirrorsForViewController:(id)controller belowView:(id)view;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })_tfn_glassBarMirrorSurroundFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame titleViewFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame inBounds:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })bounds;
- (_Bool)_tfn_glassBarItemMirrorsHaveLanded;
- (_Bool)_tfn_glassBarHiddenItemViewsHaveLeftTheBar;
- (void)_tfn_beginGlassBarSettle;
- (void)_tfn_glassBarSettleTick:(id)tick;
- (void)_tfn_finishGlassBarSettle;
- (void)_tfn_removeGlassBarItemMirrors;
- (void)_tfn_unhideGlassBarTransitionItemViews;
- (void)_tfn_glassBarTransitionSetProgress:(double)progress;
- (void)_tfn_animateGlassBarTransitionToEndWithDuration:(double)duration;
- (void)_tfn_glassBarTransitionDidEndInteractionCancelled:(_Bool)cancelled;
- (void)_tfn_glassBarFollowTick:(id)tick;
- (void)_tfn_stopGlassBarFollow;
- (void)_tfn_endGlassBarTransitionCancelled:(_Bool)cancelled;
- (void)_tfn_resetGlassBarAfterCancelledTransition;
- (void)_tfn_updateNavigationBarShadowHiddenAnimated:(_Bool)animated;
- (void)_tfn_updateLogoTitleViewVisibilityAnimated:(_Bool)animated coordinator:(id)coordinator;
- (void)_tfn_navigationBarSetNeedsLayoutIfNeeded;
- (void)tfn_setNeedsNavigationBarAccessoryViewUpdate;
- (void)_tfn_accessibilityReduceTransparencyDidChange;
- (id)_tfn_overrideAccessibilityElementsForViewController:(id)controller;
- (void)_tfn_appWillEnterForeground;
- (_Bool)_tfn_supportsBlurForViewController:(id)controller;
- (id)_tfn_addChromeAttachedTo:(id)to isTransition:(_Bool)transition;
- (void)_tfn_chromeRemoveCurrent;
- (_Bool)_tfn_isCollapsingNavigationBarSupported;
- (_Bool)_tfn_isNavigationBarCollapsingOrExpanding;
- (_Bool)_tfn_isExpandingNavigationBarSupported;
- (void)_tfn_startCollapsingOrExpandingNavigationBarIfNeeded;
- (void)_tfn_startCollapsingNavigationBar;
- (void)_tfn_startExpandingNavigationBarIfNeeded;
- (void)_tfn_startExpandingNavigationBar;
- (void)_tfn_updateNavigationBarSimulatedHeightIfNeeded;
- (_Bool)_tfn_expandNavigationBarWhenScrolledToBottomIfNeeded;
- (void)_tfn_ensureNavigationBarIsEitherCollapsedOrExpandedAfterSwipeWithVelocity:(struct CGPoint { double x0; double x1; })velocity;
- (void)_tfn_updateContentScrollViewWasScrolledToTop;
- (void)_tfn_expandNavigationBarIfNeededWithCoordinator:(id)coordinator;
- (void)_tfn_collapseNavigationBarIfSupported;
- (void)setNavigationBarCollapsedStage:(double)stage animated:(_Bool)animated;
- (void)setNavigationBarCollapsed:(_Bool)collapsed animated:(_Bool)animated;
- (void)setNavigationBarCollapsed:(_Bool)collapsed animated:(_Bool)animated duration:(double)duration options:(unsigned long long)options;
- (_Bool)_tfn_navigationBarIsBeingCollapsed;
- (void)_tfn_resetCollapseNavigationBarOnScrollProcess;
- (_Bool)isNavigationBarCollapsed;
- (_Bool)isNavigationBarExpanded;
- (double)_tfn_currentNavigationBarSimulatedHeight;
- (_Bool)_tfn_measuresAccessoryViewAsNavigationChrome;
- (void)_tfn_setCurrentNavigationBarSimulatedHeight:(double)height isAnimated:(_Bool)animated;
- (_Bool)tfn_supportsTabBarCollapsing;
- (void)_tfn_updateNavigationBarOverlayAlpha;
- (void)_tfn_updateTabBarStateIfNeeded;
- (double)_tfn_navigationBarInitialOriginY;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })renderedNavigationChromeFrameInView:(id)view;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (_Bool)canBecomeFirstResponder;
- (_Bool)canPerformAction:(SEL)action withSender:(id)sender;
- (id)keyCommands;
- (void)handleBackKeyCommand;
- (void)handleBackArrowKeyCommand;
- (_Bool)_tfn_canHandleBackKeyCommand;
- (void)handleEscapeKeyCommand;
- (_Bool)_tfn_canHandleEscapeKeyCommand;
- (void)handleCloseKeyCommand;
- (_Bool)_tfn_canHandleCloseKeyCommand;
- (id)_tfn_closeBarButtonItem;
- (_Bool)isVisible;
- (_Bool)isCollapsingNavigationBarEnabled;

@end

#endif /* TFNNavigationController_h */
