//
#ifndef _TtC12XVideoEditor17VideoTrackRowView_h
#define _TtC12XVideoEditor17VideoTrackRowView_h
@import Foundation;

@class UIView, _$sSD -> _$s10Foundation4UUIDVMn XVideoEditor.ClipView, _$sSN -> _$s12CoreGraphics7CGFloatVMn ?;

@interface XVideoEditor.VideoTrackRowView : UIView { // (Swift)
    /* instance variables */
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID XVideoEditor.ClipView clipViews;
    Swift.ClosedRange -> nominal type descriptor for CoreGraphics.CGFloat ? _viewport;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC12XVideoEditor17VideoTrackRowView_h */
