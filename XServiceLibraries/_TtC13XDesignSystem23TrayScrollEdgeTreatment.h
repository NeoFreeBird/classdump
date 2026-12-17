//
#ifndef _TtC13XDesignSystem23TrayScrollEdgeTreatment_h
#define _TtC13XDesignSystem23TrayScrollEdgeTreatment_h
@import Foundation;

@class Swift.Bool, XDesignSystem.TrayInterruptibleTransition, XDesignSystem.TrayScrollEdgeFadeView, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$s12CoreGraphics7CGFloatVMn top_AA6bottomtSg, _$sSa -> _$s10Foundation21NSKeyValueObservationCMn, _$sSo12UIScrollViewCSgXw, _$sSo15CAGradientLayerC, _$sSo6UIViewC, _TtCs12_SwiftObject;

@interface XDesignSystem.TrayScrollEdgeTreatment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XDesignSystem.TrayScrollEdgeFadeView topFade;
    XDesignSystem.TrayScrollEdgeFadeView bottomFade;
    __C.UIView gapBackingView;
    __C.UIView bottomEdgeView;
    XDesignSystem.TrayInterruptibleTransition bottomEdgeReveal;
    XDesignSystem.TrayInterruptibleTransition gapBackingHold;
    nominal type descriptor for CoreGraphics.CGFloat ? lastBottomAnchorY;
    Swift.Bool isBottomEdgeSuspended;
    Swift.Bool usesMaskFades;
    Swift.Bool hangsTopFadeFromRegion;
    weak __C.UIScrollView? region;
    Swift.Array -> nominal type descriptor for Foundation.NSKeyValueObservation observations;
    nominal type descriptor for CoreGraphics.CGFloat restTopInset;
    nominal type descriptor for CoreGraphics.CGFloat restBottomInset;
    nominal type descriptor for CoreGraphics.CGFloat bottomFadeRampInset;
    Swift.Bool isTopFadeEnabled;
    Swift.Bool isBottomFadeEnabled;
    __C.CAGradientLayer fadeMask;
    nominal type descriptor for CoreGraphics.CGFloat top_AA6bottomtSg maskBandAnchors;
    nominal type descriptor for CoreGraphics.CGFloat chromeTopAnchorY;
    nominal type descriptor for CoreGraphics.CGFloat overlayWidth;
}

@end

#endif /* _TtC13XDesignSystem23TrayScrollEdgeTreatment_h */
