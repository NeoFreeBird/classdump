//
#ifndef _TtC12XVideoEditor14TracksAreaView_h
#define _TtC12XVideoEditor14TracksAreaView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"
#include "UIScrollViewDelegate-Protocol.h"

@class NSArray, Swift.Bool, UIView, XVideoEditor.CaptionsRowStrings, XVideoEditor.ClipSoundButtonView, XVideoEditor.ClipThumbnailProvider, XVideoEditor.DisplayLinkTicker, XVideoEditor.EdgeAutoscroller, XVideoEditor.FloatingButtonView, XVideoEditor.MusicCoverColorStore ?, XVideoEditor.MusicRowLayout ?, XVideoEditor.MusicRowStrings, XVideoEditor.PillRowsLayout ?, XVideoEditor.ProjectTime _$sycSg, XVideoEditor.ProjectTimeline ?, XVideoEditor.ScrubberView, XVideoEditor.SoundEffectRowStrings, XVideoEditor.SoundThreadRowStrings, XVideoEditor.TextThreadRowStrings, XVideoEditor.TimelineScale ?, XVideoEditor.TimelineScale.Pinch ?, XVideoEditor.TouchDownRecorder, XVideoEditor.TracksAreaModel ?, XVideoEditor.TracksAreaView.AccessibilityElements, XVideoEditor.TracksAreaView.ClipReorder ?, XVideoEditor.TracksAreaView.PillMove _$sy_ XVideoEditor.MusicMoveDrag ?, XVideoEditor.TracksAreaView.PillMove _$sy_ XVideoEditor.TracksAreaView.TextPillDrag ?, XVideoEditor.TracksAreaView.SlideState, XVideoEditor.TracksAreaViewDelegate ?, XVideoEditor.TracksInteraction, XVideoEditor.TracksScrollView, XVideoEditor.TracksThread ?, XVideoEditor.VoiceoverRowStrings, XVideoEditor.VoiceoverWaveformStore ?, _$s12CoreGraphics7CGFloatVMn, _$s7Combine14AnyCancellableCMn ?, _$sSDySdSSG, _$sSS, _$sSS2up_SS4downt, _$sSa -> XVideoEditor.VideoRowLayout.ClipFrame, _$sSaySfG, _$sSbycSg, _$sScTyyt _$ss5NeverOMn ?, _$sSiSg, _$sSo22UITapGestureRecognizerC, _$sSo24UIPinchGestureRecognizerC, _$sSo28UILongPressGestureRecognizerC;

@interface XVideoEditor.TracksAreaView : UIView <UIScrollViewDelegate, UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    XVideoEditor.TracksAreaViewDelegate ? delegate;
    XVideoEditor.ProjectTime _$sycSg playbackTime;
    Swift.Bool followsPlayback;
    (() -> Swift.Bool)? isScrollTracked;
    XVideoEditor.TracksScrollView scrollView;
    XVideoEditor.ScrubberView scrubber;
    XVideoEditor.FloatingButtonView addButtonHost;
    XVideoEditor.ClipSoundButtonView clipSoundHost;
    XVideoEditor.TracksAreaView.AccessibilityElements accessibilityElementsStore;
    XVideoEditor.TimelineScale ? scale;
    XVideoEditor.TracksAreaModel ? model;
    XVideoEditor.ProjectTimeline ? timeline;
    Swift.Array -> XVideoEditor.VideoRowLayout.ClipFrame clipFrames;
    XVideoEditor.PillRowsLayout ? textRowsLayout;
    XVideoEditor.MusicRowLayout ? musicRowLayout;
    XVideoEditor.PillRowsLayout ? soundEffectRowsLayout;
    XVideoEditor.PillRowsLayout ? voiceoverRowsLayout;
    XVideoEditor.VoiceoverWaveformStore ? voiceoverWaveforms;
    XVideoEditor.MusicCoverColorStore ? musicCoverColors;
    [Swift.Float] recordingLevels;
    Swift.String textTitle;
    (up: Swift.String, down: Swift.String) textMoveTitles;
    XVideoEditor.MusicRowStrings musicStrings;
    XVideoEditor.SoundEffectRowStrings soundEffectStrings;
    XVideoEditor.VoiceoverRowStrings voiceoverStrings;
    XVideoEditor.SoundThreadRowStrings soundThreadStrings;
    XVideoEditor.TextThreadRowStrings textThreadStrings;
    XVideoEditor.CaptionsRowStrings captionsStrings;
    XVideoEditor.TracksInteraction interaction;
    XVideoEditor.ClipThumbnailProvider _thumbnails;
    XVideoEditor.TouchDownRecorder touchDownRecorder;
    __C.UITapGestureRecognizer _tap;
    __C.UILongPressGestureRecognizer handleGrab;
    __C.UIPinchGestureRecognizer pinchRecognizer;
    XVideoEditor.EdgeAutoscroller autoscroller;
    XVideoEditor.EdgeAutoscroller rowAutoscroller;
    XVideoEditor.TracksAreaView.ClipReorder ? $__lazy_storage_$_clipReorder;
    XVideoEditor.TracksAreaView.PillMove  empty-list  first-element-marker  XVideoEditor.TracksAreaView.TextPillDrag ? $__lazy_storage_$_textMove;
    XVideoEditor.TracksAreaView.PillMove  empty-list  first-element-marker  XVideoEditor.MusicMoveDrag ? $__lazy_storage_$_musicMove;
    XVideoEditor.TracksAreaView.PillMove  empty-list  first-element-marker  XVideoEditor.TracksAreaView.TextPillDrag ? $__lazy_storage_$_soundEffectMove;
    XVideoEditor.TracksAreaView.PillMove  empty-list  first-element-marker  XVideoEditor.TracksAreaView.TextPillDrag ? $__lazy_storage_$_voiceoverMove;
    Swift.Int? tileLevel;
    [Swift.Double : Swift.String] _speedBadgeTexts;
    nominal type descriptor for Combine.AnyCancellable ? _localeSubscription;
    nominal type descriptor for Combine.AnyCancellable ? _coverColorLoads;
    XVideoEditor.TimelineScale.Pinch ? pinchScale;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? pendingRebucket;
    XVideoEditor.DisplayLinkTicker follower;
    nominal type descriptor for CoreGraphics.CGFloat lastContentOffsetX;
    Swift.Bool revealsSelectionOnSettle;
    XVideoEditor.TracksThread ? focusesThreadTop;
    XVideoEditor.TracksAreaView.SlideState slides;
}

@property (nonatomic, copy) NSArray *accessibilityElements;

/* instance methods */
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)scrollViewDidEndScrollingAnimation:(id)animation;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (void)didRecognizeTap:(id)tap;
- (void)didRecognizeHandleGrab:(id)grab;
- (void)didRecognizePinch:(id)pinch;
- (_Bool)accessibilityScroll:(long long)scroll;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)_didTapAdd;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor14TracksAreaView_h */
