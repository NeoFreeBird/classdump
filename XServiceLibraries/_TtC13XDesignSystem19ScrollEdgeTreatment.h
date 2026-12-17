//
#ifndef _TtC13XDesignSystem19ScrollEdgeTreatment_h
#define _TtC13XDesignSystem19ScrollEdgeTreatment_h
@import Foundation;

@class Swift.Bool, UIView, XDesignSystem.ScrollEdgeFadeMask, XDesignSystem.ScrollEdgeTreatment.Configuration, _$s7Combine14AnyCancellableCMn ?, _$sSD -> XDesignSystem.ScrollEdgeTreatment.Side Swift.Bool, _$sSD -> XDesignSystem.ScrollEdgeTreatment.Side XDesignSystem.ScrollEdgeTreatment.Overlay, _$sSa -> _$s10Foundation21NSKeyValueObservationCMn, _$sSo12UIScrollViewCSgXw;

@interface XDesignSystem.ScrollEdgeTreatment : UIView { // (Swift)
    /* instance variables */
    XDesignSystem.ScrollEdgeTreatment.Configuration configuration;
    weak __C.UIScrollView? scrollView;
    Swift.Array -> nominal type descriptor for Foundation.NSKeyValueObservation observations;
    Swift.Dictionary -> XDesignSystem.ScrollEdgeTreatment.Side XDesignSystem.ScrollEdgeTreatment.Overlay overlays;
    Swift.Bool isRightToLeft;
    Swift.Dictionary -> XDesignSystem.ScrollEdgeTreatment.Side Swift.Bool gateVerdicts;
    nominal type descriptor for Combine.AnyCancellable ? accessibilityCancellable;
    XDesignSystem.ScrollEdgeFadeMask fadeMask;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToSuperview;
- (void)safeAreaInsetsDidChange;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC13XDesignSystem19ScrollEdgeTreatment_h */
