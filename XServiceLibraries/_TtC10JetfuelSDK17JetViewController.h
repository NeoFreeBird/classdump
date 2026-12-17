//
#ifndef _TtC10JetfuelSDK17JetViewController_h
#define _TtC10JetfuelSDK17JetViewController_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class JetfuelSDK.DebugOverlayManager ?, JetfuelSDK.DefaultScribeHandler ??, JetfuelSDK.DomVC ?, JetfuelSDK.JetEnv, JetfuelSDK.NavItem, JetfuelSDK.Runtime, Swift.Bool, UIViewController, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$sSa -> JetfuelSDK.JetViewController.ToastInfo, _$sSi, _$sSo22UINavigationControllerCSgXw, _$sSo8NSObject_pSg;

@interface JetfuelSDK.JetViewController : UIViewController <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    JetfuelSDK.Runtime runtime;
    JetfuelSDK.NavItem item;
    JetfuelSDK.JetEnv env;
    nominal type descriptor for CoreGraphics.CGFloat ? breakpointWidth;
    Swift.Bool isDebug;
    JetfuelSDK.DebugOverlayManager ? debugOverlayManager;
    JetfuelSDK.DomVC ? domRenderingVC;
    __C.NSObject? contentSizeCategoryObserver;
    Swift.Array -> JetfuelSDK.JetViewController.ToastInfo activeToasts;
    Swift.Int maxToasts;
    nominal type descriptor for CoreGraphics.CGFloat toastStackOffset;
    JetfuelSDK.DefaultScribeHandler ?? $__lazy_storage_$_scribeHandler;
    weak __C.UINavigationController? navVC;
}

/* instance methods */
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (void)handlePopGesture:(id)gesture;
- (void)handleToastPan:(id)pan;
- (void)applicationDidEnterBackground;
- (void)applicationDidBecomeActive;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)dealloc;
- (void)viewSafeAreaInsetsDidChange;
- (void)viewDidLayoutSubviews;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC10JetfuelSDK17JetViewController_h */
