//
#ifndef _TtC10JetfuelSDK18BentoGridComponent_h
#define _TtC10JetfuelSDK18BentoGridComponent_h
@import Foundation;

@class JetfuelSDK.BentoGridComponent.AppliedLayoutConfig ?, JetfuelSDK.BentoGridView ?, JetfuelSDK.RenderingDelegate ?, JetfuelSDK.VDOMRendererPool ?, JetfuelSDK.ViewContext, Swift.Bool, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$sSa -> JetfuelSDK.VDOMRenderer, _$sSi, _$ss5Int64VMn ?, _TtCs12_SwiftObject, __C.CGSize;

@interface JetfuelSDK.BentoGridComponent : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    nominal type descriptor for Swift.Int64 ? id;
    JetfuelSDK.RenderingDelegate ? renderingDelegate;
    JetfuelSDK.BentoGridView ? mountedView;
    Swift.Int resolvedCols;
    nominal type descriptor for CoreGraphics.CGFloat resolvedColGap;
    nominal type descriptor for CoreGraphics.CGFloat resolvedRowGap;
    nominal type descriptor for CoreGraphics.CGFloat ? inheritedContainerWidth;
    Swift.Bool isQueryContainer;
    JetfuelSDK.BentoGridComponent.AppliedLayoutConfig ? appliedConfig;
    Swift.Array -> JetfuelSDK.VDOMRenderer vdomrenderers;
    __C.CGSize lastMeasuredGridSize;
    Swift.Bool isPerformingGridLayout;
    Swift.Bool isAppeared;
    JetfuelSDK.VDOMRendererPool ? $__lazy_storage_$_pool;
}

@end

#endif /* _TtC10JetfuelSDK18BentoGridComponent_h */
