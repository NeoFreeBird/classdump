//
#ifndef _TtC12XVideoEditor24VideoEditorBoundedSlider_h
#define _TtC12XVideoEditor24VideoEditorBoundedSlider_h
@import Foundation;

@class Swift.Bool, TwitterAVCoreAVRKit.AVRPixelBufferView, UIControl, XVideoEditor.VideoEditorBoundedSlider.BackdropImageRequest ?, XVideoEditor.VideoEditorBoundedSlider.BackdropRequestKey ?, XVideoEditor.VideoEditorBoundedSlider.BackdropSlotOrder ?, XVideoEditor.VideoEditorBoundedSlider.PlayheadStyle, XVideoEditor.VideoEditorBoundedSlider.ScrollingBackdropKey ?, XVideoEditor.VideoEditorBoundedSlider.TrackingMode, XVideoEditor.VideoEditorBoundedSliderThumbView, XVideoEditor.VideoEditorBoundedSliderTrackView, _$s12CoreGraphics7CGFloatVMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorBoundedSlider.BackdropImageRequest _$ss5NeverOMn, _$sSaySd9timestamp_ _$s12CoreGraphics7CGFloatVMn xt, _$sSaySo6UIViewCG, _$sSd, _$sShySiG, _$sSi, _$sSo12CAShapeLayerC, _$sSo13CADisplayLinkCSg, _$sSo15CAGradientLayerC, _$sSo6UIViewC, _$syycSg, __C.CGImagePropertyOrientation ?, __C.CGRect, __C.CGSize, __C.CVBuffer pixelBuffer_ __C.CMTime timetSg;

@interface XVideoEditor.VideoEditorBoundedSlider : UIControl { // (Swift)
    /* instance variables */
    __C.UIView playheadView;
    TwitterAVCoreAVRKit.AVRPixelBufferView _playheadFrameView;
    XVideoEditor.VideoEditorBoundedSlider.PlayheadStyle playheadStyle;
    Swift.Bool animatesPlayheadDuringPlayback;
    Swift.Bool isScrubbingPlayhead;
    Swift.Bool fadesInBackdropImages;
    Swift.Bool asksForBackdropSlotsOnScreenFirst;
    Swift.Bool showsBackdropSlotPlaceholders;
    Swift.Bool showsBackdropSlotPlaceholdersWhenNotScrolling;
    Swift.Bool stopsThumbsAtMaximumBoundsRange;
    (() -> ())? onThumbDragBeyondMaximumBoundsRange;
    (() -> ())? onDecelerationDidEnd;
    Swift.Bool scrollsToFitMaximumBoundsRange;
    __C.CVBuffer pixelBuffer_ __C.CMTime timetSg renderedPreviewFrame;
    __C.CGImagePropertyOrientation ? videoOrientation;
    Swift.Bool showsBackdropsOnly;
    Swift.Double _minimumValue;
    Swift.Double _maximumValue;
    Swift.Double _value;
    Swift.Double _lowerBound;
    Swift.Double _upperBound;
    Swift.Double _maximumBoundsRange;
    Swift.Double _minimumBoundsRange;
    nominal type descriptor for CoreGraphics.CGFloat _leftExtent;
    nominal type descriptor for CoreGraphics.CGFloat _rightExtent;
    XVideoEditor.VideoEditorBoundedSlider.TrackingMode _trackingMode;
    nominal type descriptor for CoreGraphics.CGFloat _thumbTrackingOffsetX;
    Swift.Double _visibleMinimum;
    XVideoEditor.VideoEditorBoundedSlider.ScrollingBackdropKey ? _scrollingBackdropKey;
    Swift.Set<Swift.Int> _loadedBackdropSlots;
    Swift.Set<Swift.Int> _requestedBackdropSlots;
    XVideoEditor.VideoEditorBoundedSlider.BackdropSlotOrder ? _requestedBackdropSlotOrder;
    [__C.UIView] _backdropSlotPlaceholderViews;
    __C.CADisplayLink? _decelerationDisplayLink;
    nominal type descriptor for CoreGraphics.CGFloat _decelerationVelocity;
    Swift.Array empty-list Swift.Doubletimestamp first-element-marker  nominal type descriptor for CoreGraphics.CGFloat xt _trackingSamples;
    Swift.Bool _isDraggingBeyondMaximumBoundsRange;
    Swift.Bool _snap;
    Swift.Double _lowerSnapValue;
    Swift.Double _upperSnapValue;
    Swift.Int _backdropRequestID;
    XVideoEditor.VideoEditorBoundedSlider.BackdropRequestKey ? _servedBackdropRequestKey;
    XVideoEditor.VideoEditorBoundedSlider.BackdropImageRequest ? _currentBackdropImageRequest;
    __C.CGSize _backdropImageDisplaySize;
    __C.CGRect _contentViewFrame;
    nominal type descriptor for CoreGraphics.CGFloat _leftCornerRadius;
    nominal type descriptor for CoreGraphics.CGFloat _rightCornerRadius;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorBoundedSlider.BackdropImageRequest nominal type descriptor for Swift.Never _backdropImageRequestSubject;
    __C.UIView _innerView;
    __C.UIView _contentView;
    __C.CAShapeLayer _contentMaskLayer;
    __C.CAGradientLayer _contentFadeMaskLayer;
    __C.UIView _backdropView;
    __C.UIView _leftShadeView;
    __C.UIView _rightShadeView;
    __C.UIView _selectionBorderView;
    XVideoEditor.VideoEditorBoundedSliderTrackView _trackView;
    XVideoEditor.VideoEditorBoundedSliderThumbView _leftThumbView;
    XVideoEditor.VideoEditorBoundedSliderThumbView _rightThumbView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (_Bool)beginTrackingWithTouch:(id)touch withEvent:(id)event;
- (_Bool)continueTrackingWithTouch:(id)touch withEvent:(id)event;
- (void)endTrackingWithTouch:(id)touch withEvent:(id)event;
- (void)cancelTrackingWithEvent:(id)event;

@end

#endif /* _TtC12XVideoEditor24VideoEditorBoundedSlider_h */
