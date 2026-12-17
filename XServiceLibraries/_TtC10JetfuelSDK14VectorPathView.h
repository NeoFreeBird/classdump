//
#ifndef _TtC10JetfuelSDK14VectorPathView_h
#define _TtC10JetfuelSDK14VectorPathView_h
@import Foundation;

@class JetfuelSDK.VectorPathComponent.Props ?, JetfuelSDK.VectorPathView.RenderSnapshot ?, Swift.Bool, UIView, _$sSa -> __C.CGPath, _$sSaySSG, _$sSaySo12CAShapeLayerCG, _$sSo7CALayerC, _$sSo7UIColorC, __C.UIEdgeInsets;

@interface JetfuelSDK.VectorPathView : UIView { // (Swift)
    /* instance variables */
    __C.CALayer vectorContainerLayer;
    [__C.CAShapeLayer] fillLayers;
    [__C.CAShapeLayer] casingLayers;
    [__C.CAShapeLayer] strokeLayers;
    JetfuelSDK.VectorPathComponent.Props ? appliedProps;
    __C.UIColor currentColor;
    Swift.Bool isModClipped;
    [Swift.String] appliedPathStrings;
    Swift.Array -> __C.CGPath parsedBasePaths;
    JetfuelSDK.VectorPathView.RenderSnapshot ? lastSnapshot;
    Swift.Bool hasDashPattern;
    Swift.Bool isAppeared;
    Swift.Bool hasPlayedDrawAnimation;
    __C.UIEdgeInsets contentInsets;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;
- (void)layoutSubviews;

@end

#endif /* _TtC10JetfuelSDK14VectorPathView_h */
