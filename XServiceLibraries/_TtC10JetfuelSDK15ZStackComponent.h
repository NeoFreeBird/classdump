//
#ifndef _TtC10JetfuelSDK15ZStackComponent_h
#define _TtC10JetfuelSDK15ZStackComponent_h
@import Foundation;

@class JetfuelSDK.RenderingDelegate ?, JetfuelSDK.VDOMRendererPool ?, JetfuelSDK.ViewContext, JetfuelSDK.ZStackView ?, Swift.Bool, _$s12CoreGraphics7CGFloatVMn ?, _$sSD -> JetfuelSDK.DOM.Element __C.CGSize, _$sSa -> JetfuelSDK.VDOMRenderer, _$ss13OpaquePointerVMn ?, _TtCs12_SwiftObject, __C.CGSize;

@interface JetfuelSDK.ZStackComponent : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    JetfuelSDK.ZStackView ? view;
    nominal type descriptor for Swift.OpaquePointer ? node;
    JetfuelSDK.RenderingDelegate ? renderingDelegate;
    Swift.Bool isPerformingZStackLayout;
    Swift.Array -> JetfuelSDK.VDOMRenderer vdomrenderers;
    Swift.Dictionary -> JetfuelSDK.DOM.Element __C.CGSize childSizeMap;
    __C.CGSize measuredMaxSize;
    nominal type descriptor for CoreGraphics.CGFloat ? inheritedContainerWidth;
    Swift.Bool isQueryContainer;
    Swift.Bool isAppeared;
    JetfuelSDK.VDOMRendererPool ? $__lazy_storage_$_pool;
}

@end

#endif /* _TtC10JetfuelSDK15ZStackComponent_h */
