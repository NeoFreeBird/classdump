//
#ifndef _TtC12XVideoEditor24ClipSelectionOverlayView_h
#define _TtC12XVideoEditor24ClipSelectionOverlayView_h
@import Foundation;

@class UIView, XVideoEditor.ClipBadgeLayout ?, XVideoEditor.ClipSelectionOverlayView.Content ?, XVideoEditor.ClipSelectionOverlayView._Drawing, XVideoEditor.EditorBadgeStyle, XVideoEditor.MuteBadgeLayer, XVideoEditor.SpeedBadgeView ?, _$s12CoreGraphics7CGFloatVMn, _$sS2Sc, _$sSN -> _$s12CoreGraphics7CGFloatVMn ?;

@interface XVideoEditor.ClipSelectionOverlayView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.ClipSelectionOverlayView._Drawing _drawing;
    XVideoEditor.ClipSelectionOverlayView._Drawing _fadingDrawing;
    XVideoEditor.MuteBadgeLayer _muteBadge;
    XVideoEditor.EditorBadgeStyle _badgeStyle;
    XVideoEditor.SpeedBadgeView ? $__lazy_storage_$__speedBadge;
    XVideoEditor.ClipSelectionOverlayView.Content ? _content;
    XVideoEditor.ClipBadgeLayout ? _badges;
    nominal type descriptor for CoreGraphics.CGFloat _badgesShift;
    Swift.ClosedRange -> nominal type descriptor for CoreGraphics.CGFloat ? _viewport;
    (Swift.String) -> Swift.String _shortSecondsFormat;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)_textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor24ClipSelectionOverlayView_h */
