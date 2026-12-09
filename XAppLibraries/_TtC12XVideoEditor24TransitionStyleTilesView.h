//
#ifndef _TtC12XVideoEditor24TransitionStyleTilesView_h
#define _TtC12XVideoEditor24TransitionStyleTilesView_h
@import Foundation;

@class UIView, XVideoEditor.TransitionStyle _$sSgcSg ->, _$s12CoreGraphics7CGFloatVMn ?, _$sSa -> XVideoEditor._Tile, _$sSo12UIScrollViewC;

@interface XVideoEditor.TransitionStyleTilesView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.TransitionStyle _$sSgcSg -> onPick;
    __C.UIScrollView _scrollView;
    Swift.Array -> XVideoEditor._Tile _tiles;
    nominal type descriptor for CoreGraphics.CGFloat ? _startedWidth;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)_didTap:(id)tap;
- (void)_textSizeDidChange;

@end

#endif /* _TtC12XVideoEditor24TransitionStyleTilesView_h */
