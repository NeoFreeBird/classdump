//
#ifndef _TtC14T1TwitterSwift29ImmersiveScreenViewController_h
#define _TtC14T1TwitterSwift29ImmersiveScreenViewController_h
@import Foundation;

#include "T1ImmersiveHost-Protocol.h"
#include "T1ImmersivePinnedBar-Protocol.h"
#include "T1ImmersiveViewControllerDelegate-Protocol.h"
#include "TVPInteractivePopPlaybackKeeping-Protocol.h"
#include "UIGestureRecognizerDelegate-Protocol.h"

@class Swift.Bool, T1TwitterSwift.ImmersiveScreenTransition, T1TwitterSwift.ImmersiveViewController, TFNViewController, UIView, _$s11XNavigation20NavigationControllerCMn ?, _$s14TFSTwitterCore16TwitterBroadcastCMn ?, _$sSo16TFNTwitterStatusCSg, _$sSo16UIViewControllerCSgXw, _$sSo17TFNTwitterAccountC, _$sSo22UIPanGestureRecognizerCSg, __C.ImmersiveViewSource;

@interface T1TwitterSwift.ImmersiveScreenViewController : TFNViewController <TVPInteractivePopPlaybackKeeping, T1ImmersiveViewControllerDelegate, T1ImmersiveHost, UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    __C.ImmersiveViewSource viewSource;
    __C.TFNTwitterStatus? initialStatus;
    nominal type descriptor for TFSTwitterCore.TwitterBroadcast ? initialBroadcast;
    T1TwitterSwift.ImmersiveViewController immersive;
    T1TwitterSwift.ImmersiveScreenTransition transition;
    Swift.Bool keepsDockWhileDocking;
    nominal type descriptor for XNavigation.NavigationController ? stack;
    weak __C.UIViewController? openingScreen;
    __C.UIPanGestureRecognizer? $__lazy_storage_$_dismissGesture;
}

@property (nonatomic, readonly) _Bool isDismissGestureActive;
@property (nonatomic, readonly) _Bool hostsPlayerOnStack;
@property (nonatomic, readonly) _Bool isPlayerLeavingStack;
@property (nonatomic) _Bool isDockingToPictureInPicture;
@property (nonatomic) _Bool defersPresentTransitionSettle;
@property (nonatomic, retain) id <T1ImmersivePinnedBar> pinnedBar;
@property (nonatomic, readonly) UIView *currentCardPlayerView;
@property (nonatomic, readonly) unsigned long long tfn_supportedInterfaceOrientations;
@property (nonatomic, readonly) long long preferredStatusBarStyle;
@property (nonatomic, readonly) _Bool prefersStatusBarHidden;
@property (nonatomic, readonly) _Bool prefersHomeIndicatorAutoHidden;

/* instance methods */
- (void)immersiveViewControllerDockVideo:(id)video;
- (void)closeAction;
- (_Bool)sourceSupportsWithOrientationMask:(unsigned long long)mask;
- (void)immersiveViewControllerHostBottomChromeVisibilityDidChange:(id)change;
- (id)initWithCoder:(id)coder;
- (void)settleDeferredPresentTransition;
- (void)setRawSearchQueryForNewSession:(id)session;
- (void)presentTaggedUserListView;
- (_Bool)maybeSeekToTimestamp:(id)timestamp mediaKey:(id)key;
- (void)viewDidLoad;
- (void)reduceMotionStatusDidChange;
- (void)willMoveToParentViewController:(id)controller;
- (void)didMoveToParentViewController:(id)controller;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (void)applicationWillEnterForegroundFromBackground:(id)background;
- (id)scribePage;
- (id)scribeSection;
- (void)handleDismissGesture:(id)gesture;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14T1TwitterSwift29ImmersiveScreenViewController_h */
