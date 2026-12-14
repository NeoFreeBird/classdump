//
#ifndef T1StatusPhotoVideoForwardView_h
#define T1StatusPhotoVideoForwardView_h
@import Foundation;

#include "HFSensitiveTweetBlurredInterstitialDelegate-Protocol.h"
#include "T1InlineMediaContainerView.h"
#include "T1InlineMediaContainerViewDelegate-Protocol.h"
#include "T1InlineMediaView.h"
#include "T1InlineMediaViewDelegate-Protocol.h"
#include "T1InlineVideoFacadeView.h"
#include "T1InlineVideoView.h"
#include "T1InlineVideoViewProtocol-Protocol.h"
#include "T1PrerollCTAModel.h"
#include "T1StatusAttachmentSensitiveContentRevealedContentStore.h"
#include "T1StatusPhotoVideoCarouselController.h"
#include "T1StatusPhotoVideoDetailsView.h"
#include "T1StatusPhotoVideoDetailsViewDelegate-Protocol.h"
#include "T1StatusPhotoVideoForwardViewDelegate-Protocol.h"
#include "T1StatusPhotoVideoMediaOriginSource.h"
#include "T1VoiceView.h"
#include "T1VoiceViewDelegate-Protocol.h"
#include "TAVPlaybackObserver-Protocol.h"
#include "TTACoreStatusViewInlineMedia-Protocol.h"
#include "TTACoreStatusViewModel-Protocol.h"
#include "TUIImageViewFetchHelperDelegate-Protocol.h"
#include "TVPPlayerSessionSource-Protocol.h"
#include "_TtP21TweetMediaAttachments33MultiMediaCarouselScrollObserving_-Protocol.h"

@class HFSensitiveTweetBlurredInterstitialView, NSMutableArray, NSNumber, NSString, TAVPlaybackState, TFNTwitterAccount, TFSTwitterScribeContext, TUIImageViewFetchHelper, UIView, _TtC21TweetMediaAttachments14MultiMediaView;

@interface T1StatusPhotoVideoForwardView : UIView <T1InlineMediaViewDelegate, T1VoiceViewDelegate, T1StatusPhotoVideoDetailsViewDelegate, TUIImageViewFetchHelperDelegate, TAVPlaybackObserver, T1InlineMediaContainerViewDelegate, HFSensitiveTweetBlurredInterstitialDelegate, TTACoreStatusViewInlineMedia> {
    /* instance variables */
    unsigned long long _imageState;
    UIView *_possiblySensitiveView;
    TUIImageViewFetchHelper *_fetchHelper;
    _Bool _playerWasPlaying;
    HFSensitiveTweetBlurredInterstitialView *_blurredInterstitialView;
    T1StatusAttachmentSensitiveContentRevealedContentStore *_revealedContentStore;
    NSMutableArray *_photoAttributionPills;
}

@property (retain, nonatomic) TweetMediaAttachments.MultiMediaView *multiMediaView;
@property (retain, nonatomic) T1StatusPhotoVideoCarouselController *carouselController;
@property (nonatomic) long long displayType;
@property (retain, nonatomic) T1StatusPhotoVideoDetailsView *videoDetailsView;
@property (retain, nonatomic) T1InlineMediaContainerView *mediaContainerView;
@property (retain, nonatomic) T1VoiceView *voiceView;
@property (retain, nonatomic) NSNumber *_t1_altTextBadgeEnabled;
@property (retain, nonatomic) NSNumber *_t1_multiMediaGutterWidth;
@property (retain, nonatomic) NSNumber *photoAttributionFeaturesEnabled;
@property (nonatomic) _Bool useCarouselLayout;
@property (retain, nonatomic) T1StatusPhotoVideoMediaOriginSource *mediaOriginSource;
@property (nonatomic) double carouselBodyLeadingInset;
@property (nonatomic) double carouselBodyTrailingInset;
@property (nonatomic) double carouselLeadingGutterInset;
@property (nonatomic) double carouselTrailingGutterInset;
@property (nonatomic) double carouselItemCornerRadius;
@property (nonatomic) _Bool showingAd;
@property (retain, nonatomic) TAVPlaybackState *lastPlaybackState;
@property (weak, nonatomic) UIView *inlineMediaViewHiddenForOverlay;
@property (weak, nonatomic) T1InlineVideoView *inlineVideoViewWithControlsHiddenForImmersive;
@property (readonly, nonatomic) TFSTwitterScribeContext *scribeContext;
@property (readonly, nonatomic) id <TTACoreStatusViewModel> viewModel;
@property (readonly, nonatomic) unsigned long long options;
@property (readonly, weak, nonatomic) TFNTwitterAccount *account;
@property (readonly, nonatomic) unsigned long long attachmentType;
@property (readonly, nonatomic) T1InlineMediaView *inlineMediaView;
@property (readonly, nonatomic) UIView<T1InlineVideoViewProtocol> *inlineVideoView;
@property (copy, nonatomic) NSString *clipPermalinkURLString;
@property (nonatomic) _Bool hidesInlineVideoView;
@property (readonly, nonatomic) T1InlineVideoFacadeView *inlineVideoFacadeView;
@property (readonly, nonatomic) UIView *mediaGridView;
@property (readonly, nonatomic) T1PrerollCTAModel *prerollCTAModel;
@property (nonatomic) double cornerRadius;
@property (nonatomic) _Bool borderHidden;
@property (nonatomic) _Bool forcesBorderDisplay;
@property (nonatomic) _Bool watchAgainButtonEnabled;
@property (retain, nonatomic) NSString *adDisplayLocation;
@property (weak, nonatomic) id <T1StatusPhotoVideoForwardViewDelegate> delegate;
@property (nonatomic) _Bool altTextBadgeEnabled;
@property (nonatomic) _Bool carouselEnabled;
@property (readonly, nonatomic) _Bool usingCarouselLayout;
@property (weak, nonatomic) id <TweetMediaAttachments.MultiMediaCarouselScrollObserving> carouselScrollObserver;
@property (nonatomic) double multiMediaGutterWidth;
@property (readonly, nonatomic) id <TVPPlayerSessionSource> currentPlayerSessionSource;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, nonatomic) long long numberOfMediaItems;

/* class methods */
+ (void)fadeInPhotoAttributionPillsAfterImmersiveDismissInForwardView:(id)view;
+ (long long)_t1_displayContextForViewModel:(id)model options:(unsigned long long)options displayType:(long long)type;
+ (struct CGSize { double x0; double x1; })preferredSizeForWidth:(double)width viewModel:(id)model options:(unsigned long long)options mediaParameters:(id)parameters attachmentType:(unsigned long long)type displayType:(long long)type;
+ (unsigned long long)_t1_imageStateForViewModel:(id)model account:(id)account options:(unsigned long long)options attachmentType:(unsigned long long)type;
+ (_Bool)_t1_shouldShowVideoDetailsForStatusViewModel:(id)model options:(unsigned long long)options displayType:(long long)type;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)dealloc;
- (void)_t1_cleanup;
- (unsigned long long)currentImageState;
- (void)setViewModel:(id)model options:(unsigned long long)options account:(id)account scribeContext:(id)context attachmentType:(unsigned long long)type displayType:(long long)type;
- (void)_t1_startObservingViewModelUpdates;
- (void)removeObservers;
- (void)_t1_updateBorderDisplay;
- (id)mediaInfoAtIndex:(long long)index;
- (id)imageAtIndex:(long long)index;
- (_Bool)isImageRequestedAtIndex:(long long)index;
- (id)mediaViewAtIndex:(long long)index;
- (id)_t1_visibleGridMultiMediaView;
- (id)_t1_mediaOverlayViewAtIndex:(long long)index;
- (id)mediaOriginViewForIndex:(long long)index;
- (id)_t1_inlineVideoViewForMediaOriginAtIndex:(long long)index;
- (id)_t1_inlineVideoViewFadingControlsAroundImmersiveAtIndex:(long long)index;
- (id)mediaOriginTransitionViewForIndex:(long long)index;
- (id)mediaOriginControlsTransitionViewForIndex:(long long)index;
- (_Bool)mediaOriginControlsRideImmersiveMorphForIndex:(long long)index;
- (id)mediaOriginTransitionOverlayViewsForIndex:(long long)index;
- (void)prepareMediaOriginForIndex:(long long)index;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })mediaOriginFrameInWindowForIndex:(long long)index;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })mediaOriginContentFrameInWindowForIndex:(long long)index;
- (_Bool)hideMediaOriginForIndex:(long long)index;
- (_Bool)restoreHiddenMediaOrigins;
- (void)fadeInInlineVideoControlsAfterImmersiveDismissForIndex:(long long)index animated:(_Bool)animated;
- (void)_t1_fadeInHiddenPhotoAttributionPills;
- (void)_t1_applyPhotoAttributionPillVisibility;
- (void)prepareToReceiveHandedOffPlayerForIndex:(long long)index;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })mediaItemContentsRectAtIndex:(long long)index;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })_t1_imageContentsRect;
- (long long)mediaItemContentModeAtIndex:(long long)index;
- (long long)_t1_imageContentMode;
- (void)_t1_updateContent;
- (void)setIsAccessibilityElement:(_Bool)element;
- (_Bool)isAltTextBadgeEnabled;
- (void)_t1_updateForImageStateSingle;
- (void)_t1_setBroadcastPreviewImageWithMediaInfo:(id)info;
- (void)applyCarouselGeometryWithBodyLeadingInset:(double)inset bodyTrailingInset:(double)inset leadingGutterInset:(double)inset trailingGutterInset:(double)inset itemCornerRadius:(double)radius;
- (_Bool)isUsingCarouselLayout;
- (void)_t1_updateForImageStateMulti;
- (void)_t1_setupCarousel;
- (void)_t1_setupCarouselSensitiveOverlays;
- (void)_t1_setupGrid;
- (void)_t1_updatePhotoAttributionPills;
- (_Bool)_t1_displayTypeSupportsPhotoAttributionPills;
- (_Bool)_t1_photoAttributionPillsEnabled;
- (id)_t1_photoAttributionPillAtIndex:(long long)index;
- (void)_t1_setPhotoAttributionPill:(id)pill atIndex:(long long)index;
- (void)_t1_notifyAttributionTapForMediaEntity:(id)entity;
- (void)_t1_notifyAttributionLongPressForMediaEntity:(id)entity;
- (void)_t1_logAttributionAction:(id)action element:(id)element;
- (void)_t1_updateCarouselContent;
- (void)_t1_updateForMixedMedia;
- (void)_t1_updateForImageStateSensitive;
- (void)_t1_updateBlurredInterstitialView;
- (_Bool)_t1_isVoiceTweet;
- (void)_t1_updateForVoice;
- (void)_t1_handleStatusViewModelUpdateNotification:(id)notification;
- (long long)_t1_displayContext;
- (id)statusViewEventForLocation:(struct CGPoint { double x0; double x1; })location view:(id)view photoEventType:(id)type playerEventType:(id)type attachmentType:(unsigned long long)type inStatusView:(id)view;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)layoutSubviews;
- (void)_t1_layoutMediaSubview:(id)subview;
- (void)_t1_layout_blurredInterstitialView;
- (void)_t1_hideActiveInlineMediaViewForOverlay;
- (void)_t1_updateAccessoryViews;
- (void)_t1_setupPrerollContainer;
- (void)voiceViewWasTapped:(id)tapped;
- (_Bool)blurViewShouldRevealAgeRestrictedContentWithBlurView:(id)view;
- (_Bool)blurViewRequiresAgeVerificationToRevealWithBlurView:(id)view;
- (void)blurViewVisibilityDidChange:(_Bool)change;
- (void)sensitiveTweetVisibilityDidUpdate:(id)update;
- (void)inlineMediaViewWasTapped:(id)tapped withEvent:(id)event;
- (void)mediaView:(id)view willPresentPlayerView:(id)view;
- (void)mediaView:(id)view didStopPresentingPlayerView:(id)view;
- (_Bool)inlineMediaViewShouldShowVideoDetailsInOverlay:(id)overlay;
- (void)statusPhotoVideoDetailsView:(id)view didTapAttributionForMediaEntity:(id)entity;
- (void)_t1_mediaLoadedAtIndex:(unsigned long long)index source:(long long)source success:(_Bool)success;
- (void)_t1_mediaTapActionAtIndex:(unsigned long long)index;
- (void)_t1_imageTapAction;
- (void)_t1_carouselOverlayTapped:(id)tapped;
- (void)_t1_mediaAltTextTapActionOnBadge:(id)badge altText:(id)text;
- (void)inlineMediaContainerView:(id)view didTapCTAButtonWithModel:(id)model;
- (void)player:(id)player didUpdatePlaybackState:(id)state;
- (void)_t1_updateForAdDisplay:(id)display animated:(_Bool)animated;
- (void)_t1_updateVideoDetailsWithVideoContext:(id)context;
- (void)tui_fetchHelper:(id)helper didLoadInitialImageFromSource:(long long)source;
- (id)tui_focusRectanglesForFocusMode:(long long)mode inBounds:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })bounds forFetchHelper:(id)helper;
- (long long)tui_scaleAspectFillFocusModeForFetchHelper:(id)helper;
- (void)tui_fetchHelper:(id)helper readyToConfigureView:(id)view state:(long long)state;
- (_Bool)isBorderHidden;
- (_Bool)isWatchAgainButtonEnabled;
- (_Bool)isShowingAd;

@end

#endif /* T1StatusPhotoVideoForwardView_h */
