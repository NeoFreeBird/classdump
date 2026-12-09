//
#ifndef _TtC12XVideoEditor14JoinPointsView_h
#define _TtC12XVideoEditor14JoinPointsView_h
@import Foundation;

@class UIView, _$sSD -> _$s10Foundation4UUIDVMn XVideoEditor._PointView, _$sSa -> XVideoEditor.JoinPointLayout.Point;

@interface XVideoEditor.JoinPointsView : UIView { // (Swift)
    /* instance variables */
    Swift.Array -> XVideoEditor.JoinPointLayout.Point points;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID XVideoEditor._PointView _views;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC12XVideoEditor14JoinPointsView_h */
