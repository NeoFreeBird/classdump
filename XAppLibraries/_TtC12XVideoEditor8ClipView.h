//
#ifndef _TtC12XVideoEditor8ClipView_h
#define _TtC12XVideoEditor8ClipView_h
@import Foundation;

@class Swift.Bool, UIView, XVideoEditor.ClipBadgeLayout ?, XVideoEditor.ClipView._Content, XVideoEditor.EditorBadgeStyle, XVideoEditor.EditorBadgeStyle _$syc, XVideoEditor.MuteBadgeLayer, XVideoEditor.SpeedBadgeView, XVideoEditor.TileContainer ?, _$s10Foundation4UUIDVMn, _$s12CoreGraphics7CGFloatVMn, _$sSN -> _$s12CoreGraphics7CGFloatVMn ?, _$sSaySo7CALayerCG, _$sSo7CALayerC, _$sSo7CALayerCSg, __C.CGRect;

@interface XVideoEditor.ClipView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.UUID clipID;
    XVideoEditor.ClipView._Content _content;
    [__C.CALayer] _pool;
    __C.CALayer _tilesContainer;
    __C.CGRect _squareCrop;
    XVideoEditor.TileContainer ? _tilesContainerCut;
    __C.CALayer? _morphLayer;
    XVideoEditor.MuteBadgeLayer _muteBadge;
    Swift.Bool _showsMuteBadge;
    XVideoEditor.SpeedBadgeView _speedBadge;
    XVideoEditor.EditorBadgeStyle _$syc _makeBadgeStyle;
    XVideoEditor.EditorBadgeStyle _badgeStyle;
    XVideoEditor.ClipBadgeLayout ? _bottomBadges;
    nominal type descriptor for CoreGraphics.CGFloat _bottomBadgesShift;
    Swift.ClosedRange -> nominal type descriptor for CoreGraphics.CGFloat ? _viewport;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)_textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor8ClipView_h */
