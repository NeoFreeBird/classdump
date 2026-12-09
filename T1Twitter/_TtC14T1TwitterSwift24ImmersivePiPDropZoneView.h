//
#ifndef _TtC14T1TwitterSwift24ImmersivePiPDropZoneView_h
#define _TtC14T1TwitterSwift24ImmersivePiPDropZoneView_h
@import Foundation;

@class T1TwitterSwift.ImmersivePiPDropZoneView.State, UIView, _$s12CoreGraphics7CGFloatVMn, _$s13XDesignSystem5GlassCMn, _$sSo11UIImageViewC, _$sSo6UIViewC;

@interface T1TwitterSwift.ImmersivePiPDropZoneView : UIView { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersivePiPDropZoneView.State state;
    nominal type descriptor for CoreGraphics.CGFloat proximity;
    nominal type descriptor for XDesignSystem.Glass glass;
    __C.UIView contentView;
    __C.UIImageView iconImageView;
    __C.UIImageView hoverIconImageView;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift24ImmersivePiPDropZoneView_h */
