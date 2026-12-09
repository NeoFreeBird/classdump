//
#ifndef _TtC12XVideoEditor11CropBoxView_h
#define _TtC12XVideoEditor11CropBoxView_h
@import Foundation;

@class Swift.Bool, UIView, XVideoEditor.ClipCrop ?, XVideoEditor.CropBoxView.Placement, XVideoEditor.PixelSize, _$sSo11UIImageViewC, _$sSo12CAShapeLayerC, _$sSo6UIViewC, __C.CGImage ?;

@interface XVideoEditor.CropBoxView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.PixelSize orientedSize;
    XVideoEditor.ClipCrop ? crop;
    XVideoEditor.CropBoxView.Placement placement;
    __C.CGImage ? image;
    __C.UIView _spillView;
    __C.UIImageView _imageView;
    __C.UIView _frameView;
    __C.UIView _clipView;
    __C.UIImageView _regionImageView;
    __C.UIView _canvasBorderView;
    __C.UIView _chromeView;
    Swift.Bool _animatesLayout;
    __C.CAShapeLayer _dimLayer;
    __C.CAShapeLayer _gridLayer;
    __C.CAShapeLayer _borderLayer;
    __C.CAShapeLayer _bracketsLayer;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC12XVideoEditor11CropBoxView_h */
