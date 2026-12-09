//
#ifndef _TtC12XVideoEditor14SpeedBadgeView_h
#define _TtC12XVideoEditor14SpeedBadgeView_h
@import Foundation;

@class UIView, XVideoEditor.EditorBadgeStyle, _$s12CoreGraphics7CGFloatVMn ?, _$sSo7UILabelC;

@interface XVideoEditor.SpeedBadgeView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel _label;
    XVideoEditor.EditorBadgeStyle _style;
    nominal type descriptor for CoreGraphics.CGFloat ? _textWidth;
    nominal type descriptor for CoreGraphics.CGFloat ? _fontScale;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor14SpeedBadgeView_h */
