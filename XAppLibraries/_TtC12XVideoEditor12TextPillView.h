//
#ifndef _TtC12XVideoEditor12TextPillView_h
#define _TtC12XVideoEditor12TextPillView_h
@import Foundation;

@class UIView, XVideoEditor.SelectionFrameLayer, XVideoEditor.TextPillView.Content, XVideoEditor.TextPillView.Style, XVideoEditor.TextPillView.Waveform ?, _$s10Foundation4UUIDVMn, _$s12CoreGraphics7CGFloatVMn ?, _$sSN -> _$s12CoreGraphics7CGFloatVMn ?, _$sSNySiGSg, _$sSa -> _$s12CoreGraphics7CGFloatVMn, _$sSo12CAShapeLayerC, _$sSo23UIActivityIndicatorViewCSg, _$sSo7CALayerC, _$sSo7UIColorCSg, _$sSo7UILabelC, __C.CGColor ?;

@interface XVideoEditor.TextPillView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.UUID id;
    XVideoEditor.TextPillView.Style style;
    __C.CALayer _fill;
    __C.CALayer _loopDividers;
    Swift.Array -> nominal type descriptor for CoreGraphics.CGFloat _loopStarts;
    __C.CGColor ? _loopDividerColor;
    __C.CAShapeLayer _waveform;
    XVideoEditor.TextPillView.Waveform ? _waveformData;
    Swift.ClosedRange<Swift.Int>? _drawnBars;
    nominal type descriptor for CoreGraphics.CGFloat ? _drawnHeight;
    __C.CALayer _glyph;
    __C.UILabel _label;
    XVideoEditor.SelectionFrameLayer _selectionFrame;
    __C.UIActivityIndicatorView? _spinner;
    XVideoEditor.TextPillView.Content _content;
    nominal type descriptor for CoreGraphics.CGFloat ? _textWidth;
    Swift.ClosedRange -> nominal type descriptor for CoreGraphics.CGFloat ? _viewport;
    Swift.ClosedRange -> nominal type descriptor for CoreGraphics.CGFloat ? _contentVisibleSpan;
    __C.UIColor? _coverColor;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)_textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor12TextPillView_h */
