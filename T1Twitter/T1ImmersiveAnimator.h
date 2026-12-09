//
#ifndef T1ImmersiveAnimator_h
#define T1ImmersiveAnimator_h
@import Foundation;

#include "T1ImmersiveTransitionAnimating-Protocol.h"
#include "UIViewControllerAnimatedTransitioning-Protocol.h"
#include "UIViewControllerTransitioningDelegate-Protocol.h"

@class NSObject;

@interface T1ImmersiveAnimator : NSObject <UIViewControllerTransitioningDelegate, UIViewControllerAnimatedTransitioning, T1ImmersiveTransitionAnimating> { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *delegate;
    NSNumber"16@0:8 *entryMediaSnapshotForDismiss;
    NSNumber"16@0:8 *dismissing;
    NSNumber"16@0:8 *isAnimating;
    NSNumber"16@0:8 *hiddenBorder;
    NSNumber"16@0:8 *hiddenSourceViewAlphas;
    NSNumber"16@0:8 *$__lazy_storage_$_dropZoneController;
    NSNumber"16@0:8 *presentAnimator;
    NSNumber"16@0:8 *transitionOverlayViews;
    NSNumber"16@0:8 *presentCapturedBorder;
    NSNumber"16@0:8 *morphBackgroundView;
    NSNumber"16@0:8 *backToFullScreenAnimator;
    NSNumber"16@0:8 *dismissAnimator;
    NSNumber"16@0:8 *stackDismissDrag;
    NSNumber"16@0:8 *isStagingStackTransition;
    NSNumber"16@0:8 *morphMaskDisplayLink;
    NSNumber"16@0:8 *morphMaskLayer;
    NSNumber"16@0:8 *morphMaskStartTime;
    NSNumber"16@0:8 *morphMaskImmersiveRect;
    NSNumber"16@0:8 *morphMaskImmersiveRadius;
    NSNumber"16@0:8 *morphMaskSourceRect;
    NSNumber"16@0:8 *morphMaskSourceRadius;
    NSNumber"16@0:8 *morphMaskSourceCornerMask;
    NSNumber"16@0:8 *morphMaskStartScale;
    NSNumber"16@0:8 *morphMaskStartCenter;
    NSNumber"16@0:8 *morphMaskEndScale;
    NSNumber"16@0:8 *morphMaskEndCenter;
    NSNumber"16@0:8 *morphMaskProgressRunsToSource;
    NSNumber"16@0:8 *morphMaskMediaFillsPlayer;
    NSNumber"16@0:8 *morphMaskCornerDrivenPage;
    NSNumber"16@0:8 *morphBorderView;
    NSNumber"16@0:8 *scrollFollowDisplayLink;
    NSNumber"16@0:8 *scrollFollowContainer;
    NSNumber"16@0:8 *scrollFollowInitialSourceOrigin;
    NSNumber"16@0:8 *scrollFollowBaseTransform;
}

@property (nonatomic) double dismissDeltaX;
@property (nonatomic) double dismissDeltaY;
@property (nonatomic) _Bool isDismissingToSource;
@property (nonatomic, readonly) _Bool isPresentMorphInFlight;

/* instance methods */
- (id)animationControllerForPresentedController:(id)controller presentingController:(id)controller sourceController:(id)controller;
- (id)animationControllerForDismissedController:(id)controller;
- (double)transitionDuration:(id)duration;
- (void)animateTransition:(id)transition;
- (id)initWithDelegate:(id)delegate;
- (void)layoutCurrentViews;
- (void)installMorphBackdropIfNeeded;
- (void)prepareToReappear;
- (void)handleDismissGesture:(id)gesture;
- (void)dismissWith:(struct CGPoint { double x0; double x1; })with velocity:(struct CGPoint { double x0; double x1; })velocity;
- (void)viewWillTransitionTo:(struct CGSize { double x0; double x1; })to with:(id)with;
- (void)willDock;
- (void)didAbortDock;
- (void)stepScrollFollow;
- (void)stepMorphMask;
- (id)init;

@end

#endif /* T1ImmersiveAnimator_h */
