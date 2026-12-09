//
#ifndef _TtC5TAVUI18PlayPauseMorphView_h
#define _TtC5TAVUI18PlayPauseMorphView_h
@import Foundation;

@class TAVUI.PlayPauseMorphView.Glyph, TAVUI.PlayPauseMorphView.Mode, TAVUI.PlayPauseMorphView.PauseAlignment, UIView, _$sSo12CAShapeLayerC, _$sSo7CALayerC, _$sSo7UIColorC;

@interface TAVUI.PlayPauseMorphView : UIView { // (Swift)
    /* instance variables */
    TAVUI.PlayPauseMorphView.Mode mode;
    TAVUI.PlayPauseMorphView.Glyph glyph;
    TAVUI.PlayPauseMorphView.PauseAlignment pauseAlignment;
    __C.CALayer glyphLayer;
    __C.CAShapeLayer leftLayer;
    __C.CAShapeLayer rightLayer;
    __C.UIColor glyphColor;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC5TAVUI18PlayPauseMorphView_h */
