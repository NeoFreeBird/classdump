//
#ifndef T1BroadcastContainerView_h
#define T1BroadcastContainerView_h
@import Foundation;

#include "T1BroadcastContainerErrorView.h"
#include "T1BroadcastContainerErrorViewDelegate-Protocol.h"
#include "T1BroadcastContainerViewDelegate-Protocol.h"
#include "T1BroadcastContainerViewLayoutDelegate-Protocol.h"
#include "T1BroadcastContainerViewModel.h"
#include "T1BroadcastContainerViewModelDelegate-Protocol.h"
#include "T1LiveEventControlBar.h"
#include "T1LiveEventControlBarDelegate-Protocol.h"
#include "T1VideoBackgroundBlurView.h"
#include "T1VideoCaptionsView.h"
#include "T1VideoCaptionsViewDelegate-Protocol.h"
#include "TAVPlaybackObserver-Protocol.h"
#include "TAVUIAutoplayable-Protocol.h"

@class NSArray, NSLayoutConstraint, NSString, PTVBroadcastTimelineGuestsView, T1DockedPlaybackOverlayView, TAVPlaybackState, TAVPlayer, TAVPlayerView, TAVPlayerViewConfiguration, TAVUIBroadcastCaptionsNotice, TFNButton, TFSTimer, UIActivityIndicatorView, UIButton, UIImageView, UILayoutGuide, UITapGestureRecognizer, UIView;

@interface T1BroadcastContainerView : UIView <T1BroadcastContainerViewModelDelegate, TAVPlaybackObserver, T1VideoCaptionsViewDelegate, T1LiveEventControlBarDelegate, T1BroadcastContainerErrorViewDelegate, TAVUIAutoplayable>

@property (retain, nonatomic) id <T1BroadcastContainerViewLayoutDelegate> layoutDelegate;
@property (nonatomic) _Bool dismissButtonHidden;
@property (nonatomic) _Bool isAnimatingControlBar;
@property (nonatomic) _Bool controlBarWillBeHidden;
@property (copy, nonatomic) TAVPlaybackState *lastObservedPlaybackState;
@property (copy, nonatomic) NSArray *currentCaptionModels;
@property (retain, nonatomic) TFSTimer *bufferingTimer;
@property (nonatomic) unsigned long long playerRecoveryAttempts;
@property (retain, nonatomic) UITapGestureRecognizer *tapGestureRecognizer;
@property (retain, nonatomic) TAVPlayer *player;
@property (nonatomic) _Bool waitingForPlayerAttachment;
@property (nonatomic) _Bool playbackDesired;
@property (nonatomic) _Bool playbackSuppressedByDockedContent;
@property (nonatomic) _Bool playerRelinquishedForHandoff;
@property (retain, nonatomic) TFNButton *playButton;
@property (retain, nonatomic) UIActivityIndicatorView *activityIndicatorView;
@property (retain, nonatomic) T1BroadcastContainerErrorView *errorView;
@property (retain, nonatomic) T1VideoCaptionsView *captionsView;
@property (retain, nonatomic) NSLayoutConstraint *captionsTopConstraint;
@property (retain, nonatomic) TAVUIBroadcastCaptionsNotice *captionsNotice;
@property (nonatomic) _Bool hasReadCaptionsNoticeSwitch;
@property (retain, nonatomic) T1VideoBackgroundBlurView *blurView;
@property (retain, nonatomic) PTVBroadcastTimelineGuestsView *guestsView;
@property (retain, nonatomic) T1DockedPlaybackOverlayView *dockedPlaybackOverlayView;
@property (retain, nonatomic) T1BroadcastContainerViewModel *model;
@property (copy, nonatomic) TAVPlayerViewConfiguration *playerViewConfiguration;
@property (nonatomic) unsigned long long displayMode;
@property (weak, nonatomic) id <T1BroadcastContainerViewDelegate> delegate;
@property (retain, nonatomic) UILayoutGuide *videoContentAreaGuide;
@property (readonly, nonatomic) UIImageView *thumbnailImageView;
@property (readonly, nonatomic) TAVPlayerView *playerView;
@property (readonly, nonatomic) T1LiveEventControlBar *controlBar;
@property (readonly, nonatomic) UIButton *dismissButton;
@property (nonatomic) _Bool chromeHidden;
@property (readonly, nonatomic) _Bool playable;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, nonatomic) UIView *autoplayableView;
@property (readonly, nonatomic) long long autoplayableType;

/* instance methods */
- (id)init;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (id)initWithLayoutDelegate:(id)delegate playerViewConfiguration:(id)configuration;
- (void)dealloc;
- (void)layoutSubviews;
- (void)updateConstraints;
- (_Bool)isChromeHidden;
- (void)associatePlayer;
- (void)dissociatePlayer;
- (void)_t1_relinquishPlayerForHandoff;
- (void)updateSubviews;
- (id)_t1_buildDismissButton;
- (void)_t1_getPlayerAndApplyPlayback;
- (void)_t1_updateForPlayerAttachment;
- (_Bool)_t1_shouldUseGuestsView;
- (_Bool)_t1_shouldUseBlurView;
- (void)_t1_updateControlBar;
- (double)_t1_controlBarTimecode;
- (void)layoutSubviewsWithLayoutState:(id)state;
- (void)cleanup;
- (_Bool)isPlayable;
- (void)_t1_initializeCaptionsViewIfNeeded;
- (void)_t1_applicationWillEnterForeground;
- (void)_t1_updateUIForPlaybackState:(id)state;
- (void)_t1_didTapPlayButton:(id)button;
- (_Bool)_t1_isPlaybackStateBuffering:(id)buffering;
- (void)_t1_scheduleBufferingTimer;
- (void)_t1_invalidateBufferingTimer;
- (void)_t1_bufferingTimerDidFire;
- (void)_t1_didStartAdPlaybackWithState:(id)state;
- (void)_t1_didEndAdPlaybackWithState:(id)state;
- (void)_t1_resetCaptionsIfNeeded;
- (void)_t1_setControlBarHidden:(_Bool)hidden animated:(_Bool)animated;
- (id)_t1_playButtonImage;
- (void)_t1_displayPlaybackStateError:(id)error;
- (void)_t1_updatePlayerViewFrameAndRotationForPlaybackState:(id)state lastObservedPlaybackState:(id)state;
- (void)didBecomeActiveAutoplayableWithManager:(id)manager;
- (void)willResignAsActiveAutoplayableWithManager:(id)manager;
- (void)broadcastContainerViewModelDidUpdate:(id)update;
- (void)liveEventControlBarDidTapExpandMedia:(id)media;
- (void)liveEventControlBar:(id)bar didTapToPlay:(_Bool)play;
- (void)liveEventControlBar:(id)bar didUpdateMuteState:(_Bool)state;
- (void)player:(id)player didUpdatePlaybackState:(id)state;
- (void)player:(id)player didOutputTXXXFrameWithDescription:(id)description value:(id)value;
- (void)observerDidAttachToPlayer:(id)player;
- (void)play;
- (void)pause;
- (_Bool)_t1_isBroadcastPlayingInDock;
- (void)_t1_dockedVideoDidChange;
- (void)_t1_updateDockedPlaybackOverlayVisibilityAnimated:(_Bool)animated;
- (void)videoCaptionsView:(id)view enableCaptions:(_Bool)captions;
- (void)videoCaptionsView:(id)view legibleMediaSelectionOption:(id)option;
- (void)broadcastErrorViewDidTapGeoButton:(id)button;
- (void)broadcastErrorViewDidTapReloadButton:(id)button;

@end

#endif /* T1BroadcastContainerView_h */
