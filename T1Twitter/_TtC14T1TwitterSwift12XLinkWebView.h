//
#ifndef _TtC14T1TwitterSwift12XLinkWebView_h
#define _TtC14T1TwitterSwift12XLinkWebView_h
@import Foundation;

#include "SFSafariViewControllerDelegate-Protocol.h"
#include "UIScrollViewDelegate-Protocol.h"
#include "WKNavigationDelegate-Protocol.h"
#include "WKScriptMessageHandler-Protocol.h"
#include "WKUIDelegate-Protocol.h"

@class Swift.Bool, T1TwitterSwift.XLinkControllerDisplayState ?, T1TwitterSwift.XLinkIdentity ?, T1TwitterSwift.XLinkNavigationHelper, T1TwitterSwift.XLinkOAuthConsentInterceptor ?, T1TwitterSwift.XLinkReaderModeView, T1TwitterSwift.XLinkWebContentView, T1TwitterSwift.XLinkWebView.LoadState, T1TwitterSwift.XLinkWebViewDelegate ?, T1TwitterSwift.XNativeBridge ?, TFNViewController, WKNavigationAction, WKWebView, WKWebpagePreferences, _$s10Foundation21NSKeyValueObservationCMn ?, _$s12CoreGraphics7CGFloatVMn, _$s14TFSTwitterCore16TwitterEntityURLCMn ?, _$s4Grok0A14DeeplinkOpenerCMn ??, _$sSS, _$sSaySSG, _$sSd, _$sSo14UIProgressViewC, _$sSo17TFNTwitterAccountC, _$sSo7NSTimerCSg, _$sSo7UIColorCSg, _$sSo9WKWebViewC;

@interface T1TwitterSwift.XLinkWebView : TFNViewController <WKScriptMessageHandler, SFSafariViewControllerDelegate, WKUIDelegate, WKNavigationDelegate, UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    __C.WKWebView webView;
    T1TwitterSwift.XLinkWebContentView webviewContainer;
    T1TwitterSwift.XNativeBridge ? nativeBridge;
    __C.TFNTwitterAccount account;
    T1TwitterSwift.XLinkIdentity ? identity;
    Swift.Bool identityRefreshEnabled;
    Swift.Bool javascriptToFixFooterElementsEnabled;
    Swift.Bool jsScrollEventsEnabled;
    [Swift.String] javascriptToAdjustStickyElementsExcludeSites;
    Swift.Bool navigationDeepLinkBlacklistEnabled;
    [Swift.String] navigationDeepLinkBlacklistDomains;
    [Swift.String] navigationDeepLinkBlacklistAppIDs;
    Swift.Bool disableJavascriptDuringPrefetchEnabled;
    Swift.Bool ios26ObscuredInsetsEnabled;
    Swift.Bool insetsByHorizontalSafeArea;
    T1TwitterSwift.XLinkNavigationHelper navigationHelper;
    T1TwitterSwift.XLinkOAuthConsentInterceptor ? oauthConsentInterceptor;
    __C.UIProgressView loadingBar;
    nominal type descriptor for TFSTwitterCore.TwitterEntityURL ? lastLoadedURL;
    T1TwitterSwift.XLinkWebView.LoadState loadState;
    [Swift.String] preloadBlacklistDomains;
    T1TwitterSwift.XLinkReaderModeView readerModeView;
    __C.NSTimer? progressStallTimer;
    Swift.Double lastObservedProgress;
    __C.NSTimer? headerColorUpdateTimer;
    __C.UIColor? lastObservedHeaderBackgroundColor;
    __C.NSTimer? webviewDisplayTimeout;
    nominal type descriptor for Foundation.NSKeyValueObservation ? urlObservation;
    nominal type descriptor for Foundation.NSKeyValueObservation ? progressObservation;
    nominal type descriptor for Foundation.NSKeyValueObservation ? canGoBackObservation;
    T1TwitterSwift.XLinkWebViewDelegate ? delegate;
    T1TwitterSwift.XLinkControllerDisplayState ? currentState;
    Swift.String webAudioGateKey;
    Swift.Bool isMediaPlaybackSuspended;
    Swift.Bool hasEnabledJavaScript;
    Swift.Bool hasRefreshedIdentity;
    Swift.Bool isPresentingSafariViewController;
    nominal type descriptor for Grok.GrokDeeplinkOpener ?? $__lazy_storage_$_externalAppOpener;
    nominal type descriptor for CoreGraphics.CGFloat bottomObscuredInset;
}

/* instance methods */
- (void)userContentController:(id)controller didReceiveScriptMessage:(id)message;
- (void)safariViewControllerDidFinish:(id)finish;
- (id)webView:(id)view createWebViewWithConfiguration:(id)configuration forNavigationAction:(id)action windowFeatures:(id)features;
- (void)webView:(WKWebView *)view decidePolicyForNavigationAction:(WKNavigationAction *)action preferences:(WKWebpagePreferences *)preferences decisionHandler:(id /* block */)handler;
- (void)webView:(id)view didStartProvisionalNavigation:(id)navigation;
- (void)webView:(id)view didCommitNavigation:(id)navigation;
- (void)webView:(id)view didFinishNavigation:(id)navigation;
- (void)webView:(id)view didFailProvisionalNavigation:(id)navigation withError:(id)error;
- (void)webView:(id)view didFailNavigation:(id)navigation withError:(id)error;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)updateMediaPlaybackSuspension;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14T1TwitterSwift12XLinkWebView_h */
