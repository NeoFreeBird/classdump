//
#ifndef _TtC14T1TwitterSwift25ImmersiveScreenTransition_h
#define _TtC14T1TwitterSwift25ImmersiveScreenTransition_h
@import Foundation;

#include "T1ImmersiveAnimatorDelegate-Protocol.h"
#include "T1ImmersiveMediaOriginSnapshot.h"
#include "T1ImmersiveViewController.h"

@class NSObject, Swift.Bool, T1TwitterSwift.ImmersiveAnimator ?, T1TwitterSwift.ImmersiveMediaOriginController, T1TwitterSwift.ImmersiveScreenTransition.Origin, T1TwitterSwift.ImmersiveScreenTransitionHost ?, T1TwitterSwift.ImmersiveViewController, UIView, _$sSbSg, _$sSo25T1ExploreRelaunchFeaturesC;

@interface T1TwitterSwift.ImmersiveScreenTransition : NSObject <T1ImmersiveAnimatorDelegate> { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersiveScreenTransitionHost ? host;
    T1TwitterSwift.ImmersiveScreenTransition.Origin origin;
    __C.T1ExploreRelaunchFeatures features;
    T1TwitterSwift.ImmersiveMediaOriginController mediaOriginController;
    T1TwitterSwift.ImmersiveAnimator ? $__lazy_storage_$_animator;
    Swift.Bool didHandOffPlayerToSource;
    Swift.Bool? $__lazy_storage_$_isDropToDockEnabled;
}

@property (nonatomic, readonly) T1ImmersiveViewController *immersive;
@property (nonatomic, readonly) UIView *containerView;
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
@property (nonatomic) _Bool isDropToDockEnabled;
@property (nonatomic, readonly) _Bool usesFirstCardEasyDismissCriteria;
@property (nonatomic, readonly) _Bool isCurrentCardDockEligible;

/* instance methods */
- (void)prepareSourceForDismissal;
- (_Bool)resumeSourcePlaybackForDismissal;
- (id)sourceTransitionView;
- (id)transitionTopOverlayViews;
- (id)dismissForegroundOverlayViews;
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
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift25ImmersiveScreenTransition_h */
