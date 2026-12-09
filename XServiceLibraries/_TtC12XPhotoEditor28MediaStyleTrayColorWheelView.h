//
#ifndef _TtC12XPhotoEditor28MediaStyleTrayColorWheelView_h
#define _TtC12XPhotoEditor28MediaStyleTrayColorWheelView_h
@import Foundation;

@class Swift.Bool, UIView, _$sSo15CAGradientLayerC;

@interface XPhotoEditor.MediaStyleTrayColorWheelView : UIView { // (Swift)
    /* instance variables */
    Swift.Bool _fillsBounds;
    __C.CAGradientLayer _gradientLayer;
    __C.CAGradientLayer _highlightLayer;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor28MediaStyleTrayColorWheelView_h */
