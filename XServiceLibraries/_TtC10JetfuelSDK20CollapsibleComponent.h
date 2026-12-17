//
#ifndef _TtC10JetfuelSDK20CollapsibleComponent_h
#define _TtC10JetfuelSDK20CollapsibleComponent_h
@import Foundation;

@class JetfuelSDK.CollapsibleView ?, JetfuelSDK.ModConfig ?, JetfuelSDK.RenderingDelegate ?, JetfuelSDK.VDOMRendererPool ?, JetfuelSDK.ViewContext, Swift.Bool, _$sSD -> _$ss5Int64VMn __C.CGSize, _$sSa -> JetfuelSDK.DOM.Element.ResolvedElement, _$sSa -> JetfuelSDK.VDOMRenderer, _$sSbSg, _$sSo22UIViewPropertyAnimatorCSg, _$ss5Int64VMn ?, _$ss6UInt64VMn, _TtCs12_SwiftObject, __C.CFRunLoopObserver ?;

@interface JetfuelSDK.CollapsibleComponent : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    nominal type descriptor for Swift.Int64 ? elementId;
    JetfuelSDK.RenderingDelegate ? renderingDelegate;
    JetfuelSDK.CollapsibleView ? mountedView;
    Swift.Bool effectiveOpen;
    Swift.Bool? targetOpen;
    JetfuelSDK.ModConfig ? lastMods;
    Swift.Array -> JetfuelSDK.DOM.Element.ResolvedElement lastSyncedItems;
    Swift.Bool hasMountedChildren;
    Swift.Array -> JetfuelSDK.VDOMRenderer vdomrenderers;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 __C.CGSize childSizes;
    Swift.Bool isPerformingContentLayout;
    Swift.Bool isAppeared;
    nominal type descriptor for Swift.UInt64 animationToken;
    __C.UIViewPropertyAnimator? currentAnimator;
    __C.CFRunLoopObserver ? runLoopObserver;
    JetfuelSDK.VDOMRendererPool ? $__lazy_storage_$_pool;
}

@end

#endif /* _TtC10JetfuelSDK20CollapsibleComponent_h */
