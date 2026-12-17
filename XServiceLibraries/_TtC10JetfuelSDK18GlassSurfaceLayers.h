//
#ifndef _TtC10JetfuelSDK18GlassSurfaceLayers_h
#define _TtC10JetfuelSDK18GlassSurfaceLayers_h
@import Foundation;

@class JetfuelSDK.CornerRadii ?, _$sSo12CAShapeLayerC, _$sSo12CAShapeLayerCSg, _$sSo15CAGradientLayerC, _$sSo7CALayerCSg, _$sSo7UIColorCSg, _$syycSg, _TtCs12_SwiftObject, __C.CGSize;

@interface JetfuelSDK.GlassSurfaceLayers : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.CALayer? shadow;
    __C.CAShapeLayer shadowCutout;
    __C.CAShapeLayer? fill;
    __C.CAShapeLayer backgroundMask;
    __C.CAGradientLayer hairline;
    __C.CAGradientLayer rim;
    __C.CAShapeLayer stroke;
    __C.CGSize shapedSize;
    JetfuelSDK.CornerRadii ? shapedRadii;
    __C.UIColor? fillSource;
    __C.UIColor? fillBackground;
    (() -> ())? unregisterDisplayScale;
}

@end

#endif /* _TtC10JetfuelSDK18GlassSurfaceLayers_h */
