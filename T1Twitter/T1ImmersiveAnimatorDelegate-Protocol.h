//
#ifndef T1ImmersiveAnimatorDelegate_Protocol_h
#define T1ImmersiveAnimatorDelegate_Protocol_h
@import Foundation;

#include "T1ImmersiveMediaOriginSnapshot.h"
#include "T1ImmersiveViewController.h"

@class UIView;

@protocol T1ImmersiveAnimatorDelegate

@required

@property (nonatomic, readonly) UIView *containerView;
@property (nonatomic, readonly) T1ImmersiveViewController *immersive;
@property (nonatomic, readonly) UIView *fullScreenRasterization;
@property (nonatomic, readonly) T1ImmersiveMediaOriginSnapshot *sourceOriginSnapshot;
@property (nonatomic, readonly) double sourceCornerRadius;
@property (nonatomic, readonly) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } sourceViewControllerFrame;
@property (nonatomic, readonly) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } sourceFrame;
@property (nonatomic, readonly) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } sourceContentFrame;
@property (nonatomic, readonly) UIView *dynamicSourcePlayerContainerView;
@property (nonatomic, readonly) UIView *dynamicSourceForwardContainerView;
@property (nonatomic, readonly) _Bool isSupportedViewSourceForAnimation;
@property (nonatomic, readonly) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } exclusionFrameInWindow;
@property (nonatomic, readonly) double videoAspectRatio;
@property (nonatomic, readonly) _Bool isLiveChatAutoOpenEnabled;
@property (nonatomic, readonly) _Bool allowsUpwardSwipeToDismiss;
@property (nonatomic, readonly) _Bool isDropToDockEnabled;
@property (nonatomic, readonly) _Bool usesFirstCardEasyDismissCriteria;
@property (nonatomic, readonly) _Bool isCurrentCardDockEligible;

/* required instance methods */
- (void)prepareSourceForDismissal;
- (_Bool)resumeSourcePlaybackForDismissal;
- (id)sourceTransitionView;
- (id)transitionTopOverlayViews;
- (_Bool)hideCurrentSourceForMorph;
- (_Bool)sourceShowsMediaOfCardView:(id)view;
- (void)setSourceBackingVisible:(_Bool)visible;
- (_Bool)shouldUseFallbackSourceVisibility;
- (_Bool)restoreHiddenSources;
- (_Bool)sourceSupportsWithOrientationMask:(unsigned long long)mask;
- (void)dismissAnimationCompleteWithTransferPlayer:(_Bool)player;
- (void)dismissAnimationCancelled;
- (void)didFinishPresenting;
- (void)didDropOnDockZone;
- (void)didCommitSwipeDismiss;

@optional

/* optional instance methods */
- (id)dismissForegroundOverlayViews;
- (id)dismissCoveringView;
- (_Bool)transitionOverlaysScaleWithMorph;

@end

#endif /* T1ImmersiveAnimatorDelegate_Protocol_h */
