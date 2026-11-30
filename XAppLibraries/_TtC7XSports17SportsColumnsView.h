//
#ifndef _TtC7XSports17SportsColumnsView_h
#define _TtC7XSports17SportsColumnsView_h
@import Foundation;

@class Swift.Bool, UIView, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$sSo6UIViewC;

@interface XSports.SportsColumnsView : UIView { // (Swift)
    /* instance variables */
    __C.UIView leadingView;
    __C.UIView trailingView;
    Swift.Bool showsColumns;
    nominal type descriptor for CoreGraphics.CGFloat leadingFraction;
    nominal type descriptor for CoreGraphics.CGFloat ? transitionWidth;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports17SportsColumnsView_h */
