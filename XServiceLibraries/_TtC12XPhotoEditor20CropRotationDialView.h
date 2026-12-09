//
#ifndef _TtC12XPhotoEditor20CropRotationDialView_h
#define _TtC12XPhotoEditor20CropRotationDialView_h
@import Foundation;

@class UIView, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn _$scSg ->, _$sSo12CAShapeLayerC, _$sSo15CAGradientLayerC, _$sSo28UISelectionFeedbackGeneratorC, _$sSo7CALayerC, _$sSo7UILabelC;

@interface XPhotoEditor.CropRotationDialView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for CoreGraphics.CGFloat _$scSg -> onDegreesChanged;
    nominal type descriptor for CoreGraphics.CGFloat degrees;
    __C.UILabel valueLabel;
    __C.CAShapeLayer minorTicksLayer;
    __C.CAShapeLayer majorTicksLayer;
    __C.CALayer indicatorLayer;
    __C.CAGradientLayer fadeMaskLayer;
    __C.CALayer ticksContainerLayer;
    __C.UISelectionFeedbackGenerator haptic;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)accessibilityIncrement;
- (void)accessibilityDecrement;
- (void)handlePan:(id)pan;

@end

#endif /* _TtC12XPhotoEditor20CropRotationDialView_h */
