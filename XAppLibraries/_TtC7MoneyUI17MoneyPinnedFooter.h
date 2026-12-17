//
#ifndef _TtC7MoneyUI17MoneyPinnedFooter_h
#define _TtC7MoneyUI17MoneyPinnedFooter_h
@import Foundation;

@class Swift.Bool, _$s12CoreGraphics7CGFloatVMn, _$s13XDesignSystem19ScrollEdgeTreatmentC0D0VMn ?, _$sSo12UIScrollViewC, _$sSo16UIViewControllerCSgXw, _$sSo6UIViewCSg, _$syycSg, _TtCs12_SwiftObject;

@interface MoneyUI.MoneyPinnedFooter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.UIScrollView scrollView;
    weak __C.UIViewController? host;
    __C.UIView? view;
    nominal type descriptor for CoreGraphics.CGFloat occludedHeight;
    nominal type descriptor for XDesignSystem.ScrollEdgeTreatment.Edge ? edge;
    Swift.Bool isEdgeDrawnByTheStack;
    (() -> ())? onEdgeChange;
    nominal type descriptor for CoreGraphics.CGFloat gap;
    nominal type descriptor for XDesignSystem.ScrollEdgeTreatment.Edge nominal type descriptor for CoreGraphics.CGFloat function type (escaping) makeEdge;
}

@end

#endif /* _TtC7MoneyUI17MoneyPinnedFooter_h */
