//
#ifndef _TtC10JetfuelSDK14JetFrameViewV2_h
#define _TtC10JetfuelSDK14JetFrameViewV2_h
@import Foundation;

@class JetfuelSDK.ComponentManager, JetfuelSDK.JFEnvironmentValues, JetfuelSDK.StaticDOMRenderingViewModel, JetfuelSDK.VDOMRenderer ?, JetfuelSDK.ViewportObserver ?, Swift.Bool, UIView, _$s8Dispatch0A8WorkItemCMn ?, _$sSSSg, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sySbcSg, __C.CGSize ?;

@interface JetfuelSDK.JetFrameViewV2 : UIView { // (Swift)
    /* instance variables */
    JetfuelSDK.VDOMRenderer ? renderer;
    JetfuelSDK.StaticDOMRenderingViewModel viewModel;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    JetfuelSDK.ComponentManager comp;
    JetfuelSDK.JFEnvironmentValues rootEnv;
    Swift.String? appliedPayload;
    ((Swift.Bool) -> ())? onRelayout;
    __C.CGSize ? laidOut;
    __C.CGSize ? measured;
    __C.CGSize ? lastReportedSize;
    Swift.Bool pendingLayout;
    nominal type descriptor for Dispatch.DispatchWorkItem ? disappearWorkItem;
    JetfuelSDK.ViewportObserver ? $__lazy_storage_$_viewport;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)didMoveToSuperview;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC10JetfuelSDK14JetFrameViewV2_h */
