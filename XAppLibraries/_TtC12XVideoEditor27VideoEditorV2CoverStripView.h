//
#ifndef _TtC12XVideoEditor27VideoEditorV2CoverStripView_h
#define _TtC12XVideoEditor27VideoEditorV2CoverStripView_h
@import Foundation;

@class NSString, Swift.Bool, UIView, XVideoEditor.ClipThumbnailProvider, XVideoEditor.DisplayLinkTicker, XVideoEditor.ProjectTime, XVideoEditor.ProjectTimeline, XVideoEditor.VideoEditorV2CoverStripView.Event _$scSg ->, XVideoEditor.VideoProject, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$s12CoreGraphics7CGFloatVMn from_AA2toSd5starttSg, _$sSa -> XVideoEditor.VideoEditorV2CoverStripView._Tile, _$sSaySo7CALayerCG, _$sSo11UIImageViewC, _$sSo12CAShapeLayerC, _$sSo28UILongPressGestureRecognizerC, _$sSo6UIViewC, __C.CGSize;

@interface XVideoEditor.VideoEditorV2CoverStripView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2CoverStripView.Event _$scSg -> onEvent;
    Swift.Bool showsSquare;
    Swift.Bool isEnabled;
    XVideoEditor.ProjectTime time;
    nominal type descriptor for CoreGraphics.CGFloat _canvasAspect;
    XVideoEditor.VideoProject _project;
    XVideoEditor.ProjectTimeline _timeline;
    XVideoEditor.ClipThumbnailProvider _thumbnails;
    __C.UIView _tilesView;
    __C.UIView _dimView;
    __C.CAShapeLayer _dimMask;
    __C.UIView _marker;
    __C.UIImageView _markerImageView;
    __C.UILongPressGestureRecognizer _press;
    Swift.Array -> XVideoEditor.VideoEditorV2CoverStripView._Tile _tiles;
    [__C.CALayer] _pool;
    __C.CGSize _tiledSize;
    nominal type descriptor for CoreGraphics.CGFloat ? _grabOffset;
    nominal type descriptor for CoreGraphics.CGFloat _growth;
    nominal type descriptor for CoreGraphics.CGFloat from_AA2toSd5starttSg _growthAnimation;
    XVideoEditor.DisplayLinkTicker _growthTicker;
}

@property (nonatomic, copy) NSString *accessibilityValue;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)accessibilityIncrement;
- (void)accessibilityDecrement;
- (void)_didPress:(id)press;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor27VideoEditorV2CoverStripView_h */
