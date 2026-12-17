//
#ifndef _TtCV10JetfuelSDK21ProgressRingComponent16ProgressRingView_h
#define _TtCV10JetfuelSDK21ProgressRingComponent16ProgressRingView_h
@import Foundation;

#include "_TtC10JetfuelSDK16JetContainerView.h"

@class JetfuelSDK.ProgressRingComponent.ProgressRingView.PathCacheKey ?, Swift.Bool, _$s12CoreGraphics7CGFloatVMn, _$sSd, _$sSo12CAShapeLayerC, _$sSo7CALayerC, _$sSo7UIColorC, _$ss6UInt32VMn stroke_AA5trackSb4glowtSg;

@interface JetfuelSDK.ProgressRingComponent.ProgressRingView : JetfuelSDK.JetContainerView { // (Swift)
    /* instance variables */
    __C.CALayer ringContainer;
    __C.CAShapeLayer trackLayer;
    __C.CAShapeLayer valueLayer;
    JetfuelSDK.ProgressRingComponent.ProgressRingView.PathCacheKey ? pathKey;
    nominal type descriptor for CoreGraphics.CGFloat targetFraction;
    Swift.Double sweepAngle;
    nominal type descriptor for CoreGraphics.CGFloat strokeWidth;
    Swift.Bool lineCapRound;
    Swift.Bool glow;
    __C.UIColor activeStrokeColor;
    __C.UIColor activeTrackColor;
    nominal type descriptor for Swift.UInt32 stroke_AA5trackSb4glowtSg appliedColorKey;
    Swift.Bool isAppeared;
    Swift.Bool hasAnimatedAppear;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtCV10JetfuelSDK21ProgressRingComponent16ProgressRingView_h */
