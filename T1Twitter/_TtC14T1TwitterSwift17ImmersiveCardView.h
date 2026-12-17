//
#ifndef _TtC14T1TwitterSwift17ImmersiveCardView_h
#define _TtC14T1TwitterSwift17ImmersiveCardView_h
@import Foundation;

#include "T1ImmersiveCardPlayerViewProtocol-Protocol.h"
#include "T1ImmersiveCardViewProtocol-Protocol.h"
#include "T1LockScreenPlaybackCommandDelegate-Protocol.h"
#include "T1MediaTaggedUserListViewControllerDelegate-Protocol.h"
#include "TAVUIAutoplayable-Protocol.h"
#include "UIGestureRecognizerDelegate-Protocol.h"

@class Swift.Bool, T1TwitterSwift.BottomBarControlsStateForwardProtocol ?, T1TwitterSwift.ImmersiveBroadcastCohostToastPluginView ?, T1TwitterSwift.ImmersiveCardLayoutState ?, T1TwitterSwift.ImmersiveCardState, T1TwitterSwift.ImmersiveCardState ?, T1TwitterSwift.ImmersiveCardView.ClipButtonBroadcastState ?, T1TwitterSwift.ImmersiveCardView.PlaybackReport ?, T1TwitterSwift.ImmersiveCardViewDelegate ?, T1TwitterSwift.ImmersiveCardViewModelProtocol ?, T1TwitterSwift.ImmersiveFeatureFlags, T1TwitterSwift.ImmersiveWatchVisitScriber, T1TwitterSwift.PlaybackDwellLingerScriber ?, T1TwitterSwift.VideoSettingsCoordinator, TAVPlayerSessionProducer, TFNTwitterStatus, UIView, _$s12CoreGraphics7CGFloatVMn, _$s12XVideoEditor13VideoClippingC19ImmersiveClipButtonOMn ?, _$s12XVideoEditor13VideoClippingC21ImmersiveClipPlaybackOMn ?, _$s13XDesignSystem25TrayManagerViewControllerCMn ?, _$s5TAVUI09PictureInB13DeferredStartCMn ??, _$s5TAVUI13SeekCoalescerCMn ?, _$s5TAVUI29BroadcastCaptionsNoticeFilterCMn ?, _$sSa -> T1TwitterSwift.ImmersivePluginView, _$sSa -> T1TwitterSwift.ImmersivePluginView ?, _$sSbSg, _$sSdSg, _$sSfSg, _$sSo13TAVPlayerViewCSgXw, _$sSo17TFNTwitterAccountC, _$sSo22UITapGestureRecognizerCSg, _$sSo22UIViewPropertyAnimatorCSg, _$sSo25T1ExploreRelaunchFeaturesC, _$sSo25UIImpactFeedbackGeneratorC, __C.TFNPreviewingState;

@interface T1TwitterSwift.ImmersiveCardView : UIView <T1MediaTaggedUserListViewControllerDelegate, UIGestureRecognizerDelegate, T1ImmersiveCardViewProtocol, TAVUIAutoplayable, T1LockScreenPlaybackCommandDelegate, T1ImmersiveCardViewProtocol, TAVUIAutoplayable> { // (Swift)
    /* instance variables */
    Swift.Array -> T1TwitterSwift.ImmersivePluginView allPlugins;
    nominal type descriptor for CoreGraphics.CGFloat additionalActionsButtonViewBottomInset;
    __C.T1ExploreRelaunchFeatures features;
    Swift.Bool isLiveClippingEnabled;
    Swift.Bool hasRunningClipStoodInsideClip;
    T1TwitterSwift.ImmersiveCardView.ClipButtonBroadcastState ? clipButtonJudgedBroadcastState;
    T1TwitterSwift.ImmersiveCardViewModelProtocol ? viewModel;
    nominal type descriptor for XVideoEditor.VideoClipping.ImmersiveClipPlayback ? clipPlayback;
    nominal type descriptor for XVideoEditor.VideoClipping.ImmersiveClipButton ? clipButton;
    nominal type descriptor for TAVUI.BroadcastCaptionsNoticeFilter ? captionsNoticeFilter;
    weak __C.TAVPlayerView? captionsNoticePlayerView;
    Swift.Bool hasCaptionsNoticePlaybackRun;
    T1TwitterSwift.ImmersiveBroadcastCohostToastPluginView ? cohostToastPlugin;
    T1TwitterSwift.PlaybackDwellLingerScriber ? dwellLingerScriber;
    __C.TFNTwitterAccount account;
    T1TwitterSwift.ImmersiveFeatureFlags featureFlags;
    Swift.Bool isDockReadinessFixEnabled;
    Swift.Bool resetsLiveBroadcastToLive;
    Swift.Bool isPlaybackProgressOnlyPassEnabled;
    Swift.Bool updatesOnChangeAtPlaybackReports;
    Swift.Bool isQuickReplyBarSupported;
    T1TwitterSwift.VideoSettingsCoordinator videoSettingsCoordinator;
    __C.UITapGestureRecognizer? singleTapRecognizer;
    T1TwitterSwift.BottomBarControlsStateForwardProtocol ? bottomBarStateForwarder;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? taggedUserListTray;
    Swift.Float? playbackRateBeforeLongPressToSpeedUp;
    T1TwitterSwift.ImmersiveWatchVisitScriber watchVisitScriber;
    Swift.Bool? $__lazy_storage_$_isSeekCoalescingEnabled;
    Swift.Double? $__lazy_storage_$_seekStartForwardBuffer;
    nominal type descriptor for TAVUI.SeekCoalescer ? scrubSeekCoalescer;
    Swift.Bool willPresentAppOverlay;
    Swift.Bool didPresentAppOverlay;
    Swift.Bool appOverlayDismissedByUser;
    Swift.Bool isDismissingAppOverlayProgrammatically;
    __C.UIImpactFeedbackGenerator lightImpactGenerator;
    __C.TFNPreviewingState previousPreviewingState;
    Swift.Bool canAutoplay;
    Swift.Bool hostsPlayerOutput;
    T1TwitterSwift.ImmersiveCardState stateOverridesForInstantButtonUpdates;
    T1TwitterSwift.ImmersiveCardState _state;
    T1TwitterSwift.ImmersiveCardState ? previousState;
    T1TwitterSwift.ImmersiveCardView.PlaybackReport ? lastPlaybackReport;
    Swift.Bool isWritingPlaybackProgressOnly;
    Swift.Array -> T1TwitterSwift.ImmersivePluginView ? $__lazy_storage_$_playbackProgressPlugins;
    T1TwitterSwift.ImmersiveCardViewDelegate ? delegate;
    T1TwitterSwift.ImmersiveCardLayoutState ? appliedLayout;
    __C.UIViewPropertyAnimator? panningStyleAnimator;
    nominal type descriptor for TAVUI.PictureInPictureDeferredStart ?? $__lazy_storage_$_dockStart;
    Swift.Bool isTransitioningDisplayMode;
    Swift.Bool isMediaRoundedForReplies;
    Swift.Bool isRepliesCloseInFlight;
}

@property (nonatomic, readonly) UIView *autoplayableView;
@property (nonatomic, readonly) long long autoplayableType;
@property (nonatomic, readonly) UIView<T1ImmersiveCardPlayerViewProtocol> *playerView;
@property (nonatomic, readonly) _Bool isNativePictureInPictureActive;
@property (nonatomic, readonly) TAVPlayerSessionProducer *playerSessionProducer;
@property (nonatomic, readonly) TFNTwitterStatus *status;
@property (nonatomic, readonly) _Bool isTopTweetCard;

/* instance methods */
- (void)mediaTaggedUserListViewController:(id)controller didSelectUser:(id)user;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (_Bool)gestureRecognizer:(id)recognizer shouldRequireFailureOfGestureRecognizer:(id)recognizer;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (void)stopNativePictureInPicture;
- (_Bool)userTappedOnTimestamp:(id)timestamp;
- (void)presentTaggedUserListView;
- (void)didBecomeActiveAutoplayableWithManager:(id)manager;
- (void)willResignAsActiveAutoplayableWithManager:(id)manager;
- (_Bool)handleLockScreenPlaybackCommandWithAction:(long long)action player:(id)player;
- (void)setPausedByUser:(_Bool)user;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)audioRouteChanged;
- (void)keyboardDidChange;
- (void)didMoveToWindow;
- (void)didMoveToSuperview;
- (void)layoutSubviews;
- (void)releasePlayerAfterHandoff;
- (void)claimSharedPlayerOutputForPresentation;
- (void)handleSingleTap:(id)tap;
- (void)viewControllerWillBePresented:(id)presented;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift17ImmersiveCardView_h */
