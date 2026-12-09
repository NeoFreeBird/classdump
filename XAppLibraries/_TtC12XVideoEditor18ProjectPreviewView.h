//
#ifndef _TtC12XVideoEditor18ProjectPreviewView_h
#define _TtC12XVideoEditor18ProjectPreviewView_h
@import Foundation;

@class Swift.Bool, UIView, XVideoEditor.PreviewFramingGestures, XVideoEditor.PreviewTextGestures, XVideoEditor.ProjectPreviewView.CanvasAnimationLayout ?, XVideoEditor.ProjectPreviewView.PictureCover, _$s12CoreGraphics7CGFloatVMn, _$sSo11UIImageViewC, _$sSo12CAShapeLayerC, _$sSo13TAVPlayerViewC, _$sSo6UIViewC, __C.CGRect, __C.CVBuffer ?;

@interface XVideoEditor.ProjectPreviewView : UIView { // (Swift)
    /* instance variables */
    __C.TAVPlayerView playerView;
    XVideoEditor.PreviewFramingGestures framingGestures;
    XVideoEditor.PreviewTextGestures textGestures;
    __C.CGRect canvasRect;
    XVideoEditor.ProjectPreviewView.CanvasAnimationLayout ? canvasAnimationLayout;
    nominal type descriptor for CoreGraphics.CGFloat canvasCornerRadius;
    nominal type descriptor for CoreGraphics.CGFloat canvasBorderAlpha;
    Swift.Bool drawsCoverCanvasBorder;
    XVideoEditor.ProjectPreviewView.PictureCover pictureCover;
    __C.CVBuffer ? latestFrame;
    __C.UIView _pictureView;
    __C.UIView _canvasWindow;
    __C.CAShapeLayer _pictureMask;
    __C.UIImageView _snapshotView;
    __C.UIImageView _edgeStillView;
    __C.UIView _borderView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor18ProjectPreviewView_h */
