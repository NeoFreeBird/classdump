//
#ifndef _TtC12XPhotoEditor24CollageDividerHandleView_h
#define _TtC12XPhotoEditor24CollageDividerHandleView_h
@import Foundation;

@class UIView, XPhotoEditor.CollageDivider.Axis, _$s12CoreGraphics7CGFloatVMn _$scSg ->, _$sSo25UIImpactFeedbackGeneratorC, _$sSo6UIViewC, __C.CGPoint, __C.CGPoint _$s_ -> __C.State _$stcSg;

@interface XPhotoEditor.CollageDividerHandleView : UIView { // (Swift)
    /* instance variables */
    __C.CGPoint  first-element-marker  -> __C.State _$stcSg onDrag;
    nominal type descriptor for CoreGraphics.CGFloat _$scSg -> onAccessibilityStep;
    XPhotoEditor.CollageDivider.Axis axis;
    __C.UIView gripView;
    __C.UIImpactFeedbackGenerator grabHaptic;
    __C.CGPoint grabStartLocation;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)accessibilityIncrement;
- (void)accessibilityDecrement;
- (void)handleGrab:(id)grab;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor24CollageDividerHandleView_h */
