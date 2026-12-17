//
#ifndef _TtC7MoneyUI23MoneyStripeElementsView_h
#define _TtC7MoneyUI23MoneyStripeElementsView_h
@import Foundation;

@class MoneyUI.MoneyStripeElementsConfig, MoneyUI.MoneyStripeElementsView.ElementsNavigationDelegate, Swift.Bool, UIView, _$s8Dispatch0A8WorkItemCMn ?, _$sSSSg, _$sScCySS _$ss5ErrorMp ?, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _$sSo23WKUserContentControllerC, _$sSo9WKWebViewC, _$ss6ResultOMn MoneyCore.MoneySensitive _$sSS -> MoneyCore.MoneyError _$sGSSYac, _$ss6ResultOMn _$syyt MoneyCore.MoneyError _$sGyYac, _$syyc, _$syycSg;

@interface MoneyUI.MoneyStripeElementsView : UIView { // (Swift)
    /* instance variables */
    MoneyUI.MoneyStripeElementsConfig config;
    nominal type descriptor for Swift.Result  empty-list () MoneyCore.MoneyError _$sGyYac prepareSession;
    nominal type descriptor for Swift.Result MoneyCore.MoneySensitive Swift.String -> MoneyCore.MoneyError _$sGSSYac sessionSecret;
    (() -> ())? onUnlocked;
    () -> () onReady;
    MoneyCore.MoneyError function type (escaping) onFailed;
    (() -> ())? onCopyNumber;
    () -> () onAutoHide;
    __C.WKUserContentController userContentController;
    __C.WKWebView webView;
    MoneyUI.MoneyStripeElementsView.ElementsNavigationDelegate navigationDelegate;
    nominal type descriptor for Dispatch.DispatchWorkItem ? autoHideWorkItem;
    Swift.Bool started;
    Swift.Int loadCount;
    Swift.Bool hasFinished;
    Swift.CheckedContinuation empty-list Swift.String protocol descriptor for Swift.Error ? nonceContinuation;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? nonceTimeout;
    Swift.String? cardholderName;
    Swift.Bool hasMounted;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI23MoneyStripeElementsView_h */
