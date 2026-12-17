//
#ifndef _TtC10JetfuelSDK12VDOMRenderer_h
#define _TtC10JetfuelSDK12VDOMRenderer_h
@import Foundation;

@class JetfuelSDK.JFEdgeInsets ?, JetfuelSDK.JFEnvironmentValues, JetfuelSDK.RenderingDelegate ?, JetfuelSDK.VDOMState, JetfuelSDK.VDOMTraitSnapshot ?, JetfuelSDK.ViewContext, Swift.Bool, _$s12CoreGraphics7CGFloatVMn ?, _$s7Combine14AnyCancellableCMn ?, _$s8Dispatch0A8WorkItemCMn ?, _$sSD -> _$ss5Int64VMn _$s12CoreGraphics7CGFloatVMn, _$sSD -> _$ss5Int64VMn _$sSa -> JetfuelSDK.Mods.Category, _$sSDySO _$s7Combine14AnyCancellableCMn, _$ss13OpaquePointerVMn ?, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface JetfuelSDK.VDOMRenderer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    JetfuelSDK.JFEnvironmentValues env;
    JetfuelSDK.RenderingDelegate ? forwardingRenderingDelegate;
    JetfuelSDK.VDOMState state;
    JetfuelSDK.VDOMTraitSnapshot ? builtWithTraits;
    Swift.Bool vdomIsCurrent;
    nominal type descriptor for CoreGraphics.CGFloat ? containerWidth;
    nominal type descriptor for CoreGraphics.CGFloat ? inheritedContainerWidth;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 nominal type descriptor for CoreGraphics.CGFloat measuredSubContainerWidths;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 Swift.Array -> JetfuelSDK.Mods.Category builtSubContainerCategories;
    Swift.Bool isPerformingLayoutOrRelayout;
    Swift.Bool dirtyMeasureDuringRelayout;
    nominal type descriptor for Swift.OpaquePointer ? stretchWrapperNode;
    Swift.Bool isVisible;
    Swift.Bool hasDisappeared;
    Swift.Bool stretch;
    nominal type descriptor for Swift.Int64 idSalt;
    Swift.Bool subscribeToEnv;
    nominal type descriptor for Combine.AnyCancellable ? envCancellable;
    nominal type descriptor for Combine.AnyCancellable ? safeAreaCancellable;
    Swift.Dictionary empty-list Swift.ObjectIdentifier nominal type descriptor for Combine.AnyCancellable atomCancellables;
    JetfuelSDK.JFEdgeInsets ? previousSafeArea;
    Swift.Bool atomRelayoutPending;
    Swift.Bool traitRelayoutPending;
    nominal type descriptor for Dispatch.DispatchWorkItem ? lowPriorityWorkItem;
}

@end

#endif /* _TtC10JetfuelSDK12VDOMRenderer_h */
