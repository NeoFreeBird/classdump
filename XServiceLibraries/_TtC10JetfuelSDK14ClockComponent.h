//
#ifndef _TtC10JetfuelSDK14ClockComponent_h
#define _TtC10JetfuelSDK14ClockComponent_h
@import Foundation;

@class JetfuelSDK.ClockComponent.RenderKey ?, JetfuelSDK.Deps JetfuelSDK.ClockComponent.Props ?, JetfuelSDK.RenderingDelegate ?, JetfuelSDK.TextDisplayView ?, JetfuelSDK.ViewContext ?, Swift.Bool, _$s10Foundation4DateVMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSi, _$sSiSg, _$sSo7NSTimerCSg, _$ss13OpaquePointerVMn ?, _TtCs12_SwiftObject, __C.CGSize ?;

@interface JetfuelSDK.ClockComponent : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext ? context;
    nominal type descriptor for Swift.OpaquePointer ? node;
    JetfuelSDK.RenderingDelegate ? renderingDelegate;
    JetfuelSDK.TextDisplayView ? currentView;
    JetfuelSDK.Deps JetfuelSDK.ClockComponent.Props ? latestDeps;
    Swift.Bool isAppeared;
    Swift.Bool isAppInBackground;
    nominal type descriptor for Combine.AnyCancellable ? foregroundSubscription;
    __C.NSTimer? timer;
    Swift.Int currentSeconds;
    Swift.Int anchorSeconds;
    nominal type descriptor for Foundation.Date ? anchorDate;
    Swift.Int? lastSeedSeconds;
    nominal type descriptor for Foundation.Date ? lastTargetTime;
    Swift.Bool didComplete;
    JetfuelSDK.ClockComponent.RenderKey ? lastRenderKey;
    __C.CGSize ? lastIntrinsicSize;
}

@end

#endif /* _TtC10JetfuelSDK14ClockComponent_h */
