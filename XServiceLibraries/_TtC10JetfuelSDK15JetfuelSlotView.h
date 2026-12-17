//
#ifndef _TtC10JetfuelSDK15JetfuelSlotView_h
#define _TtC10JetfuelSDK15JetfuelSlotView_h
@import Foundation;

@class JetfuelSDK.ComponentManager, JetfuelSDK.DomController ?, JetfuelSDK.JFEnvironmentValues, JetfuelSDK.JetfuelSlotSizing, JetfuelSDK.JetfuelSlotSource ?, JetfuelSDK.RenderingDeps, JetfuelSDK.StaticDOMRenderingViewModel ?, JetfuelSDK.VDOMRenderer ?, JetfuelSDK.ViewportObserver ?, Swift.Bool, UIView, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn _$scSg ->, _$s8Dispatch0A8WorkItemCMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$ss6UInt64VMn, _$sySbcSg, __C.CGSize, __C.CGSize _$scSg ->;

@interface JetfuelSDK.JetfuelSlotView : UIView { // (Swift)
    /* instance variables */
    JetfuelSDK.JetfuelSlotSource ? source;
    JetfuelSDK.JetfuelSlotSizing sizing;
    ((Swift.Bool) -> ())? onRelayout;
    __C.CGSize _$scSg -> onSizeChange;
    nominal type descriptor for CoreGraphics.CGFloat _$scSg -> onHeightChange;
    ((Swift.Bool) -> ())? onReadinessChange;
    Swift.Bool isReady;
    __C.CGSize measuredSize;
    JetfuelSDK.RenderingDeps deps;
    JetfuelSDK.JFEnvironmentValues rootEnv;
    JetfuelSDK.ComponentManager comp;
    JetfuelSDK.VDOMRenderer ? renderer;
    JetfuelSDK.StaticDOMRenderingViewModel ? payloadViewModel;
    JetfuelSDK.DomController ? routeController;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    nominal type descriptor for Swift.UInt64 loadGeneration;
    nominal type descriptor for CoreGraphics.CGFloat maxWidthHint;
    nominal type descriptor for Dispatch.DispatchWorkItem ? disappearWorkItem;
    JetfuelSDK.ViewportObserver ? $__lazy_storage_$_viewport;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)didMoveToWindow;
- (void)didMoveToSuperview;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC10JetfuelSDK15JetfuelSlotView_h */
