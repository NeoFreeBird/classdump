//
#ifndef _TtC12XPhotoEditor25ImageOverlayPlacementView_h
#define _TtC12XPhotoEditor25ImageOverlayPlacementView_h
@import Foundation;

@class UIView, XPhotoEditor.ImageOverlayShape, XPhotoEditor.OverlayShapeStyle ?, _$s10Foundation4UUIDVMn, _$sSo11UIImageViewC, _$sSo12CAShapeLayerC;

@interface XPhotoEditor.ImageOverlayPlacementView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.UUID elementId;
    __C.UIImageView imageView;
    __C.CAShapeLayer maskLayer;
    __C.CAShapeLayer shapeLayer;
    XPhotoEditor.ImageOverlayShape shape;
    XPhotoEditor.OverlayShapeStyle ? shapeStyle;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor25ImageOverlayPlacementView_h */
