//
#ifndef _TtC10JetfuelSDK12WebComponent_h
#define _TtC10JetfuelSDK12WebComponent_h
@import Foundation;

#include "WKNavigationDelegate-Protocol.h"

@class JetfuelSDK.JfShimmerView ?, JetfuelSDK.RenderingDelegate ?, JetfuelSDK.ViewContext, JetfuelSDK.WebComponent.LoadRequest ?, NSObject, Swift.Bool, _$s10Foundation21NSKeyValueObservationCMn ?, _$sSaySo6UIViewCG, _$sSo12WKNavigationCSg, _$sSo7UILabelC, _$sSo9WKWebViewCSg, _$sSo9WKWebViewCSgXw, _$ss5Int64VMn ?, __C.CGSize, __C.CGSize ?;

@interface JetfuelSDK.WebComponent : NSObject <WKNavigationDelegate> { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    __C.CGSize intrinsicSize;
    nominal type descriptor for Swift.Int64 ? id;
    JetfuelSDK.RenderingDelegate ? renderingDelegate;
    __C.WKWebView? webView;
    JetfuelSDK.JfShimmerView ? $__lazy_storage_$_shimmerView;
    __C.UILabel errorLabel;
    nominal type descriptor for Foundation.NSKeyValueObservation ? contentSizeObserver;
    [__C.UIView] attachedOverlays;
    JetfuelSDK.WebComponent.LoadRequest ? currentLoad;
    weak __C.WKWebView? loadedView;
    __C.CGSize ? lastSizeHint;
    Swift.Bool hasMeasuredContent;
    Swift.Bool hasCommittedNavigation;
    __C.WKNavigation? activeNavigation;
}

/* instance methods */
- (void)webView:(id)view didStartProvisionalNavigation:(id)navigation;
- (void)webView:(id)view didCommitNavigation:(id)navigation;
- (void)webView:(id)view didFinishNavigation:(id)navigation;
- (void)webView:(id)view didFailNavigation:(id)navigation withError:(id)error;
- (void)webView:(id)view didFailProvisionalNavigation:(id)navigation withError:(id)error;
- (void)dealloc;
- (id)init;

@end

#endif /* _TtC10JetfuelSDK12WebComponent_h */
