//
#ifndef _TtC10JetfuelSDK31ScrollViewportVisibilityTracker_h
#define _TtC10JetfuelSDK31ScrollViewportVisibilityTracker_h
@import Foundation;

@class JetfuelSDK.ViewContext, Swift.Bool, _$sSa -> JetfuelSDK.ScrollViewportVisibilityTracker.TrackedNode, _TtCs12_SwiftObject, __C.CGRect ?;

@interface JetfuelSDK.ScrollViewportVisibilityTracker : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    Swift.Array -> JetfuelSDK.ScrollViewportVisibilityTracker.TrackedNode trackedNodes;
    Swift.Bool isHostVisible;
    Swift.Bool needsRebuild;
    __C.CGRect ? lastViewport;
}

@end

#endif /* _TtC10JetfuelSDK31ScrollViewportVisibilityTracker_h */
