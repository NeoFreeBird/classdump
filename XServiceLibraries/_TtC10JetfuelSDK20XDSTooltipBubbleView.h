//
#ifndef _TtC10JetfuelSDK20XDSTooltipBubbleView_h
#define _TtC10JetfuelSDK20XDSTooltipBubbleView_h
@import Foundation;

@class JetfuelSDK.XDSTooltipArrowDirection, Swift.Bool, UIView, _$s12CoreGraphics7CGFloatVMn, _$sSo12CAShapeLayerC, _$sSo7UILabelC;

@interface JetfuelSDK.XDSTooltipBubbleView : UIView { // (Swift)
    /* instance variables */
    __C.CAShapeLayer shapeLayer;
    __C.UILabel titleLabel;
    __C.UILabel detailLabel;
    JetfuelSDK.XDSTooltipArrowDirection arrowDirection;
    nominal type descriptor for CoreGraphics.CGFloat arrowTipOffset;
    Swift.Bool hasDetail;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC10JetfuelSDK20XDSTooltipBubbleView_h */
