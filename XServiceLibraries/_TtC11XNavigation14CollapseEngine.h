//
#ifndef _TtC11XNavigation14CollapseEngine_h
#define _TtC11XNavigation14CollapseEngine_h
@import Foundation;

@class Swift.Bool, XNavigation.BottomChromeBand ?, XNavigation.CollapseEngine.Binding ?, XNavigation.CollapseEngine.Policies, XNavigation.CollapseEngine.ScrollObserver, XNavigation.CollapseProgress, XNavigation.CollapseProgress ?, XNavigation.CollapseProgress _$s_ -> XNavigation.CollapseRenderMode _$stcSg, XNavigation.FrameDriver, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn _$sSgycSg, _$sSDySO XNavigation.CollapseProgress, _$sSa -> XNavigation.CollapseEngine.AncestorObservation, _$sSa -> XNavigation.CollapseEngine.RendererReference, _$sSa -> _$s10Foundation21NSKeyValueObservationCMn, _$sSo12UIScrollViewCSgXw, _$sySo12UIScrollViewCcSg, _TtCs12_SwiftObject;

@interface XNavigation.CollapseEngine : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ((__C.UIScrollView) -> ())? onContentPositionChange;
    XNavigation.CollapseProgress  first-element-marker  -> XNavigation.CollapseRenderMode _$stcSg onRender;
    nominal type descriptor for CoreGraphics.CGFloat _$sSgycSg displayedNavigationBarProgress;
    XNavigation.CollapseProgress collapseProgress;
    XNavigation.CollapseProgress ? pendingTarget;
    nominal type descriptor for CoreGraphics.CGFloat hiddenBarTravel;
    XNavigation.BottomChromeBand ? bottomChromeBand;
    XNavigation.CollapseEngine.Policies policies;
    XNavigation.CollapseEngine.ScrollObserver observer;
    Swift.Array -> XNavigation.CollapseEngine.RendererReference renderers;
    XNavigation.CollapseEngine.Binding ? binding;
    Swift.Dictionary empty-list Swift.ObjectIdentifier XNavigation.CollapseProgress progressMemory;
    weak __C.UIScrollView? observedScrollView;
    Swift.Bool hasDeferredSnapRender;
    Swift.Array -> nominal type descriptor for Foundation.NSKeyValueObservation contentObservations;
    Swift.Array -> XNavigation.CollapseEngine.AncestorObservation ancestorObservations;
    XNavigation.FrameDriver topEdgeGlide;
    nominal type descriptor for CoreGraphics.CGFloat topEdgeGlideOffset;
}

@end

#endif /* _TtC11XNavigation14CollapseEngine_h */
