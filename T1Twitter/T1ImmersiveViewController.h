//
#ifndef T1ImmersiveViewController_h
#define T1ImmersiveViewController_h
@import Foundation;

#include "HUIGraduatedAccessUserPromptDelegate-Protocol.h"
#include "T1ImmersivePinnedBar-Protocol.h"
#include "T1ImmersiveViewControllerDelegate-Protocol.h"
#include "TFNJumpBackToHomeTimelineBehavior-Protocol.h"
#include "UIGestureRecognizerDelegate-Protocol.h"

@class TFNViewController, UIImage, UIScrollView;

@interface T1ImmersiveViewController : TFNViewController <UIGestureRecognizerDelegate, TFNJumpBackToHomeTimelineBehavior, HUIGraduatedAccessUserPromptDelegate> { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *cardNavigator;
    NSNumber"16@0:8 *timelineCoordinator;
    NSNumber"16@0:8 *cardHost;
    NSNumber"16@0:8 *surfaceUASTracker;
    NSNumber"16@0:8 *feedRestoration;
    NSNumber"16@0:8 *playlistChrome;
    NSNumber"16@0:8 *audioSessionManager;
    NSNumber"16@0:8 *autoplayPolicies;
    NSNumber"16@0:8 *initialSeekTime;
    NSNumber"16@0:8 *clipTimestamp;
    NSNumber"16@0:8 *features;
    NSNumber"16@0:8 *preloadsVideosOnRangeChange;
    NSNumber"16@0:8 *videoLoopCount;
    NSNumber"16@0:8 *previousActivePageIndex;
    NSNumber"16@0:8 *_account;
    NSNumber"16@0:8 *_viewSource;
    NSNumber"16@0:8 *morphMode;
    NSNumber"16@0:8 *chromeLayout;
    NSNumber"16@0:8 *isStandardLayoutGlassBarItemsEnabled;
    NSNumber"16@0:8 *chosenVideoScaling;
    NSNumber"16@0:8 *sourceProfileUserID;
    NSNumber"16@0:8 *$__lazy_storage_$_panRecognizer;
    NSNumber"16@0:8 *$__lazy_storage_$_tapRecognizer;
    NSNumber"16@0:8 *bottomBarControls;
    NSNumber"16@0:8 *swipeNudge;
    NSNumber"16@0:8 *$__lazy_storage_$_broadcastNotificationPromptCoordinator;
    NSNumber"16@0:8 *errorView;
    NSNumber"16@0:8 *immersiveLoadingView;
    NSNumber"16@0:8 *$__lazy_storage_$_threadLoadingIndicator;
    NSNumber"16@0:8 *isSuppressingCardUnload;
    NSNumber"16@0:8 *isPrecached;
    NSNumber"16@0:8 *lastCardControlState;
    NSNumber"16@0:8 *usesColumnItems;
    NSNumber"16@0:8 *verticalColumnItems;
    NSNumber"16@0:8 *verticalColumnInsets;
    NSNumber"16@0:8 *systemNavigationBarItemRoom;
    NSNumber"16@0:8 *isTransitioningSize;
    NSNumber"16@0:8 *hingeDivisions;
    NSNumber"16@0:8 *showsSystemNavigationBarItemsAlone;
    NSNumber"16@0:8 *systemNavigationBarItemMinimumMargin;
    NSNumber"16@0:8 *clipButtonLabelSession;
    NSNumber"16@0:8 *$__lazy_storage_$_songLookup;
    NSNumber"16@0:8 *systemNavigationBarActionItems;
    NSNumber"16@0:8 *systemNavigationBarPlayPauseItem;
    NSNumber"16@0:8 *$__lazy_storage_$_systemNavigationBarRepliesControlsSpace;
    NSNumber"16@0:8 *systemNavigationBarIsMuted;
    NSNumber"16@0:8 *systemNavigationBarIsPortrait;
    NSNumber"16@0:8 *systemNavigationBarIsPaused;
    NSNumber"16@0:8 *systemNavigationBarVideoScaling;
    NSNumber"16@0:8 *$__lazy_storage_$_systemNavigationBarBackItem;
    NSNumber"16@0:8 *$__lazy_storage_$_systemNavigationBarCloseItem;
    NSNumber"16@0:8 *accessibilityPostNotification;
    NSNumber"16@0:8 *cardLayoutSize;
    NSNumber"16@0:8 *forcedOrientation;
    NSNumber"16@0:8 *lingerFlushInterval;
    NSNumber"16@0:8 *lingerFlushTimer;
    NSNumber"16@0:8 *isLingerSuspendedWhileInactive;
    NSNumber"16@0:8 *$__lazy_storage_$_postReplyBar;
    NSNumber"16@0:8 *isDismissing;
}

@property (nonatomic, readonly) _Bool isCurrentCardDockEligible;
@property (nonatomic, weak) id <T1ImmersiveViewControllerDelegate> delegate;
@property (nonatomic, retain) UIImage *initialPreviewImage;
@property (nonatomic) _Bool opensPromotedWebsiteSheet;
@property (nonatomic) _Bool usesSystemNavigationBar;
@property (nonatomic) _Bool hidesSystemNavigationBarForReplies;
@property (nonatomic) _Bool isActivePane;
@property (nonatomic, retain) id <T1ImmersivePinnedBar> pinnedBar;
@property (nonatomic, readonly) double dropToDockIntentHoldDuration;
@property (nonatomic, readonly) _Bool allowsUpwardSwipeToDismiss;
@property (nonatomic, readonly) long long currentMediaIndexForTransition;
@property (nonatomic, readonly) _Bool isOnFirstCard;
@property (nonatomic, readonly) _Bool participatesInFeedRestoration;
@property (nonatomic, readonly) _Bool currentCardPausesNativePictureInPicture;
@property (nonatomic, readonly) UIScrollView *tfn_contentScrollView;
@property (nonatomic, readonly) unsigned long long tfn_supportedInterfaceOrientations;
@property (nonatomic, readonly) long long preferredInterfaceOrientationForPresentation;

/* instance methods */
- (void)scribeDockDropZoneCommit;
- (void)prepareToReappear;
- (void)systemNavigationBarBackItemTapped;
- (void)systemNavigationBarActionItemTapped:(id)tapped;
- (void)systemNavigationBarPlayPauseItemTapped;
- (void)presentTransitionDidSettle;
- (id)initWithAccount:(id)account scribeContext:(id)context viewSource:(long long)source playlist:(id)playlist initialStatus:(id)status initialStatusID:(id)id initialBroadcast:(id)broadcast initialBroadcastID:(id)id isMuted:(_Bool)muted startsPaused:(_Bool)paused enteredViaTimestamp:(id)timestamp standaloneMediaItems:(id)items morphMode:(long long)mode initialMediaIndex:(long long)index resumesHeldSession:(_Bool)session;
- (id)initWithCoder:(id)coder;
- (void)setRawSearchQueryForNewSession:(id)session;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewWillLayoutSubviews;
- (void)viewSafeAreaInsetsDidChange;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewWillFullyAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)releaseVideoPlayersOfOtherCards;
- (void)viewWillFullyDisappear:(_Bool)disappear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (void)presentViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (void)viewDidLayoutSubviews;
- (void)handleTap:(id)tap;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)handlePan:(id)pan;
- (void)requestRetryTapped;
- (id)getCurrentCardView;
- (id)getCurrentCardBroadcast;
- (void)dismissGestureInvoked;
- (void)scribeSwipeDismissCommit;
- (void)prepareContent;
- (void)resetInitialVideoIfNeededDidHandOffPlayer:(_Bool)player;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })firstVideoPlayerFrameWithOrientation:(long long)orientation;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })firstPhotoFrameWithOrientation:(long long)orientation initialStatus:(id)status previewImageSize:(struct CGSize { double x0; double x1; })size;
- (_Bool)canSwipeToDismiss:(id)dismiss;
- (id)scribeSection;
- (void)tfn_previewingStateDidChange;
- (_Bool)accessibilityScroll:(long long)scroll;
- (void)applicationWillResignActive:(id)active;
- (void)applicationDidBecomeActive:(id)active;
- (void)applicationDidEnterBackground:(id)background;
- (void)applicationWillEnterForegroundFromBackground:(id)background;
- (void)graduatedAccessUserPrompt:(id)prompt didTapLearnMoreURL:(id)url;
- (id)scribe;
- (id)scribePage;
- (id)scribeParameters;
- (id)scribeImpressionParameters;
- (void)handleAVChatIncomingCall:(id)call;
- (void)handleAVChatDidActivateAudioSession:(id)session;
- (void)handleAVChatDidEndCall:(id)call;
- (void)toastDisplayDidChange:(id)change;
- (void)userDidTakeScreenshot:(id)screenshot;
- (void)orientationChanged:(id)changed;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* T1ImmersiveViewController_h */
