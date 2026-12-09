//
#ifndef _TtC12XVideoEditor16EditorSliderView_h
#define _TtC12XVideoEditor16EditorSliderView_h
@import Foundation;

@class Swift.Bool, UIView, XVideoEditor.EditorSliderView.Event _$scSg ->, XVideoEditor.EditorSliderView.Scale, _$s12CoreGraphics7CGFloatVMn pointSize_AA5widthtSg, _$sSdSg, _$sSo7UILabelC, _$sSo7UILabelCSg, _$sSo8UISliderC;

@interface XVideoEditor.EditorSliderView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.EditorSliderView.Event _$scSg -> onEvent;
    XVideoEditor.EditorSliderView.Scale scale;
    __C.UISlider slider;
    __C.UILabel valueLabel;
    __C.UILabel? titleLabel;
    Swift.Bool _isHeld;
    Swift.Double? _heldValue;
    Swift.Double? _modelValue;
    nominal type descriptor for CoreGraphics.CGFloat pointSize_AA5widthtSg _labelWidth;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)_textSizeDidChange;
- (void)_touchDown;
- (void)_valueChanged;
- (void)_touchEnded;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor16EditorSliderView_h */
