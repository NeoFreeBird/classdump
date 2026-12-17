//
#ifndef _TtC10JetfuelSDK12XDSBadgeView_h
#define _TtC10JetfuelSDK12XDSBadgeView_h
@import Foundation;

@class JetfuelSDK.XDSBadgeType, JetfuelSDK.XDSBadgeType ?, UIView, _$sSo11UIImageViewC, _$sSo12CAShapeLayerC, _$sSo15CAGradientLayerC, _$sSo7CALayerC, _$sSo7UIColorCSg, _$syycSg, __C.CGRect;

@interface JetfuelSDK.XDSBadgeView : UIView { // (Swift)
    /* instance variables */
    __C.CALayer vectorRootLayer;
    __C.CAShapeLayer primaryShapeLayer;
    __C.CAGradientLayer businessOuterGradientLayer;
    __C.CAShapeLayer businessOuterMaskLayer;
    __C.CAGradientLayer businessInnerGradientLayer;
    __C.CAShapeLayer businessInnerMaskLayer;
    __C.CAShapeLayer businessBevelLayer;
    __C.UIImageView badgeImageView;
    JetfuelSDK.XDSBadgeType badgeType;
    __C.UIColor? explicitTintColor;
    __C.CGRect lastVectorBounds;
    JetfuelSDK.XDSBadgeType ? lastRenderedType;
    (() -> ())? onRenderMetricsChange;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC10JetfuelSDK12XDSBadgeView_h */
