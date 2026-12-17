//
#ifndef _TtCC7MoneyUI23MoneyStripeElementsViewP33_34C438AF63BB9C69AB903FDB1E00208726ElementsNavigationDelegate_h
#define _TtCC7MoneyUI23MoneyStripeElementsViewP33_34C438AF63BB9C69AB903FDB1E00208726ElementsNavigationDelegate_h
@import Foundation;

#include "WKNavigationDelegate-Protocol.h"

@class NSObject, WKNavigationAction, WKWebView;

@interface MoneyUI.MoneyStripeElementsView.(ElementsNavigationDelegate in _34C438AF63BB9C69AB903FDB1E002087) : NSObject <WKNavigationDelegate> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 onFailed;
}

/* instance methods */
- (void)webView:(id)view didFailNavigation:(id)navigation withError:(id)error;
- (void)webView:(id)view didFailProvisionalNavigation:(id)navigation withError:(id)error;
- (void)webViewWebContentProcessDidTerminate:(id)terminate;
- (void)webView:(WKWebView *)view decidePolicyForNavigationAction:(WKNavigationAction *)action decisionHandler:(id /* block */)handler;
- (id)init;

@end

#endif /* _TtCC7MoneyUI23MoneyStripeElementsViewP33_34C438AF63BB9C69AB903FDB1E00208726ElementsNavigationDelegate_h */
