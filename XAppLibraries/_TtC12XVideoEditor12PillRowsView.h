//
#ifndef _TtC12XVideoEditor12PillRowsView_h
#define _TtC12XVideoEditor12PillRowsView_h
@import Foundation;

@class UIView, XVideoEditor.TextPillView.Style, _$sSD -> _$s10Foundation4UUIDVMn XVideoEditor.TextPillView, _$sSD -> _$s10Foundation4UUIDVMn _$sSo7CALayerC, _$sSN -> _$s12CoreGraphics7CGFloatVMn ?;

@interface XVideoEditor.PillRowsView : UIView { // (Swift)
    /* instance variables */
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID XVideoEditor.TextPillView pillViews;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID __C.CALayer _leavingFrames;
    XVideoEditor.TextPillView.Style _style;
    Swift.ClosedRange -> nominal type descriptor for CoreGraphics.CGFloat ? _viewport;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor12PillRowsView_h */
