//
#ifndef _TtC21TweetMediaAttachments22MultiMediaCarouselView_h
#define _TtC21TweetMediaAttachments22MultiMediaCarouselView_h
@import Foundation;

#include "TAVUIAutoplayable-Protocol.h"
#include "TUIImageViewFetchHelperDelegate-Protocol.h"
#include "UIScrollViewDelegate-Protocol.h"
#include "_TtP21TweetMediaAttachments18MultiMediaPlayable_-Protocol.h"
#include "_TtP21TweetMediaAttachments33MultiMediaCarouselScrollObserving_-Protocol.h"

@class NSArray, Swift.Bool, TIPImagePipeline, TweetMediaAttachments.CarouselScrollView, TweetMediaAttachments.MultiMediaCarouselScrollNudge ?, TweetMediaAttachments.MultiMediaCarouselView _$s_SitcSg ->, TweetMediaAttachments.MultiMediaViewDisplayType, TweetMediaAttachments05MultiB23CarouselScrollObserving_pSgXw, UIView, _$s12CoreGraphics7CGFloatVMn, _$s6XVideo15AutoplayManagerCMn ?, _$s6XVideo20AutoplayUpdatePolicyCMn ?, _$s6XVideo23AutoplayDisablingFilterCMn ?, _$s6XVideo29AutoplayableEligibilityPolicyCMn ?, _$sSa -> TweetMediaAttachments.MultiMediaViewEntry, _$sSa -> TweetMediaAttachments.MultiMediaViewImageView, _$sSa -> _$s12CoreGraphics7CGFloatVMn, _$sSaySSG, _$sSaySo6UIViewCG, _$sShySiG, _$sSo12UIScrollViewCSgXw, _$sSo16TIPImagePipelineCSg, _$sSo20UIScrollViewDelegate_pSg, _$ss5Int64VMn ?, _$sySo6UIViewC_SStcSg;

@interface TweetMediaAttachments.MultiMediaCarouselView : UIView <TUIImageViewFetchHelperDelegate, TAVUIAutoplayable, UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    Swift.Bool isAltTextEnabled;
    TweetMediaAttachments.CarouselScrollView scrollView;
    Swift.Array -> TweetMediaAttachments.MultiMediaViewEntry mediaEntries;
    Swift.Array -> TweetMediaAttachments.MultiMediaViewImageView imageViews;
    Swift.Array -> TweetMediaAttachments.MultiMediaViewImageView imageViewPool;
    Swift.Array -> nominal type descriptor for CoreGraphics.CGFloat itemWidths;
    Swift.Bool isNearVisiblePlayableUpdateScheduled;
    Swift.Bool userHasScrolled;
    nominal type descriptor for CoreGraphics.CGFloat lastLayoutWidth;
    nominal type descriptor for CoreGraphics.CGFloat lastLayoutLeftGap;
    nominal type descriptor for CoreGraphics.CGFloat lastLayoutRightGap;
    nominal type descriptor for CoreGraphics.CGFloat lastLayoutLeadingGutter;
    nominal type descriptor for CoreGraphics.CGFloat lastLayoutTrailingGutter;
    Swift.Array -> nominal type descriptor for CoreGraphics.CGFloat lastLayoutMinimumItemWidths;
    nominal type descriptor for CoreGraphics.CGFloat trailingGapOutsideSafeArea;
    weak __C.UIScrollView? parentScrollView;
    nominal type descriptor for XVideo.AutoplayManager ? autoplayManager;
    nominal type descriptor for XVideo.AutoplayUpdatePolicy ? $__lazy_storage_$_autoplayUpdatePolicy;
    nominal type descriptor for XVideo.AutoplayDisablingFilter ? $__lazy_storage_$_autoplayDisablingFilter;
    Swift.Set<Swift.Int> autoplayDisabledMediaIndices;
    nominal type descriptor for XVideo.AutoplayableEligibilityPolicy ? $__lazy_storage_$_videoErrorFilterPolicy;
    TweetMediaAttachments.MultiMediaCarouselScrollNudge ? $__lazy_storage_$_scrollNudge;
}

@property (nonatomic, readonly) UIView *autoplayableView;
@property (nonatomic, readonly) long long autoplayableType;
@property (nonatomic) double itemCornerRadius;
@property (nonatomic) double maxItemWidthRatio;
@property (nonatomic) double heightRatio;
@property (nonatomic, copy) id /* block */ carouselTapBlock;
@property (nonatomic) _Bool altTextEnabled;
@property (nonatomic, copy) id /* block */ altTextTapBlock;
@property (nonatomic, weak) id <TweetMediaAttachments.MultiMediaCarouselScrollObserving> scrollObserver;
@property (nonatomic, retain) id <UIScrollViewDelegate> scrollEventObserver;
@property (nonatomic) long long displayType;
@property (nonatomic) _Bool representsQuotedStatus;
@property (nonatomic) double bodyLeadingInset;
@property (nonatomic) double bodyTrailingInset;
@property (nonatomic) double leadingGutterInset;
@property (nonatomic) double trailingGutterInset;
@property (nonatomic, retain) TIPImagePipeline *imagePipeline;
@property (nonatomic, copy) NSArray *sensitiveOverlayViews;
@property (nonatomic, copy) NSArray *sensitiveOverlayMediaIDs;
@property (nonatomic, readonly) long long numberOfVisibleMediaViews;
@property (nonatomic, readonly) NSArray *inlineMediaInfos;
@property (nonatomic, readonly) long long inlineMediaSourceStatusId;
@property (nonatomic, readonly) UIView<TweetMediaAttachments.MultiMediaPlayable> *activePlayableView;

/* class methods */
+ (double)carouselHeightFor:(double)_for heightRatio:(double)ratio maxItemWidthRatio:(double)ratio maxHeightRatio:(double)ratio mediaInfos:(id)infos;
+ (double)carouselHeightFor:(double)_for heightRatio:(double)ratio maxItemWidthRatio:(double)ratio maxHeightRatio:(double)ratio itemAspectRatios:(id)ratios;
+ (double)itemWidthForHeight:(double)height aspectRatio:(double)ratio availableWidth:(double)width maxItemWidthRatio:(double)ratio;
+ (double)maxItemWidthFor:(double)_for maxItemWidthRatio:(double)ratio;
+ (_Bool)carouselRequiresScrollingFor:(double)_for height:(double)height maxItemWidthRatio:(double)ratio trailingBleed:(double)bleed mediaInfos:(id)infos minimumItemWidths:(id)widths;

/* instance methods */
- (void)tui_fetchHelper:(id)helper didLoadInitialImageFromSource:(long long)source;
- (void)tui_fetchHelper:(id)helper didFailToLoadImageWithError:(id)error;
- (void)tui_fetchHelper:(id)helper readyToConfigureView:(id)view state:(long long)state;
- (id)tui_focusRectanglesForFocusMode:(long long)mode inBounds:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })bounds forFetchHelper:(id)helper;
- (long long)tui_scaleAspectFillFocusModeForFetchHelper:(id)helper;
- (void)didBecomeActiveAutoplayableWithManager:(id)manager;
- (void)willResignAsActiveAutoplayableWithManager:(id)manager;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)mediaInfoAtIndex:(long long)index;
- (_Bool)isImageRequestedAtIndex:(long long)index;
- (id)imageAtIndex:(long long)index;
- (id)mediaViewAtIndex:(long long)index;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })visibleMediaFrameInWindowAt:(long long)at;
- (void)setAttributionPillView:(id)view atIndex:(long long)index;
- (long long)mediaIndexAtPoint:(struct CGPoint { double x0; double x1; })point;
- (long long)mediaItemContentModeAtIndex:(long long)index;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })mediaItemContentsRectAtIndex:(long long)index;
- (void)reset;
- (void)setSensitiveOverlays:(id)overlays mediaIDs:(id)ids;
- (void)clearSensitiveOverlays;
- (void)layoutSubviews;
- (void)didMoveToSuperview;
- (void)safeAreaInsetsDidChange;
- (void)didMoveToWindow;
- (void)imageTapped:(id)tapped;

@end

#endif /* _TtC21TweetMediaAttachments22MultiMediaCarouselView_h */
