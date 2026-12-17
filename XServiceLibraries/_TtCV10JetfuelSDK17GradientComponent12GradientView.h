//
#ifndef _TtCV10JetfuelSDK17GradientComponent12GradientView_h
#define _TtCV10JetfuelSDK17GradientComponent12GradientView_h
@import Foundation;

#include "_TtC10JetfuelSDK16JetContainerView.h"

@class JetfuelSDK.GradientComponent.GradientView.Geometry, _$sSaySSGSg, _$sSaySdGSg, _$sSo15CAGradientLayerC, __C.CGSize ?;

@interface JetfuelSDK.GradientComponent.GradientView : JetfuelSDK.JetContainerView { // (Swift)
    /* instance variables */
    __C.CAGradientLayer gradient;
    [Swift.String]? colors;
    [Swift.Double]? locations;
    JetfuelSDK.GradientComponent.GradientView.Geometry geometry;
    __C.CGSize ? pointedSize;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtCV10JetfuelSDK17GradientComponent12GradientView_h */
