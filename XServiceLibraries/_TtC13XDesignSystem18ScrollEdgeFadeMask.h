//
#ifndef _TtC13XDesignSystem18ScrollEdgeFadeMask_h
#define _TtC13XDesignSystem18ScrollEdgeFadeMask_h
@import Foundation;

@class XDesignSystem.ScrollEdgeTreatment.Axis, _$s10Foundation4UUIDVMn ?, _$sSa -> XDesignSystem.ScrollEdgeFadeMask.Band _$sG5bands_ _$s12CoreGraphics7CGFloatVMn viewportLengthtSg, _$sSa -> _$s12CoreGraphics7CGFloatVMn location_AA5alphat, _$sSo12UIScrollViewCSgXw, _$sSo15CAGradientLayerC, _TtCs12_SwiftObject;

@interface XDesignSystem.ScrollEdgeFadeMask : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.CAGradientLayer gradientLayer;
    weak __C.UIScrollView? host;
    nominal type descriptor for Foundation.UUID ? pendingFadeOut;
    Swift.Array -> XDesignSystem.ScrollEdgeFadeMask.Band _$sG5bands_ nominal type descriptor for CoreGraphics.CGFloat viewportLengthtSg lastStopsKey;
    Swift.Array -> nominal type descriptor for CoreGraphics.CGFloat location_AA5alphat lastStops;
    XDesignSystem.ScrollEdgeTreatment.Axis axis;
}

@end

#endif /* _TtC13XDesignSystem18ScrollEdgeFadeMask_h */
