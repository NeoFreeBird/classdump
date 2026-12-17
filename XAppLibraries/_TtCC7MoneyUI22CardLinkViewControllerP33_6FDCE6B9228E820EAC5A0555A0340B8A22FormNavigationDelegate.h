//
#ifndef _TtCC7MoneyUI22CardLinkViewControllerP33_6FDCE6B9228E820EAC5A0555A0340B8A22FormNavigationDelegate_h
#define _TtCC7MoneyUI22CardLinkViewControllerP33_6FDCE6B9228E820EAC5A0555A0340B8A22FormNavigationDelegate_h
@import Foundation;

#include "WKNavigationDelegate-Protocol.h"

@class NSObject, WKNavigationAction, WKWebView;

@interface MoneyUI.CardLinkViewController.(FormNavigationDelegate in _6FDCE6B9228E820EAC5A0555A0340B8A) : NSObject <WKNavigationDelegate> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 page;
    @40@0:8:16@24@32 onFormEnded;
    @40@0:8:16@24@32 onFormLost;
}

/* instance methods */
- (void)webView:(WKWebView *)view decidePolicyForNavigationAction:(WKNavigationAction *)action decisionHandler:(id /* block */)handler;
- (void)webView:(id)view didFailNavigation:(id)navigation withError:(id)error;
- (void)webView:(id)view didFailProvisionalNavigation:(id)navigation withError:(id)error;
- (void)webViewWebContentProcessDidTerminate:(id)terminate;
- (id)init;

@end

#endif /* _TtCC7MoneyUI22CardLinkViewControllerP33_6FDCE6B9228E820EAC5A0555A0340B8A22FormNavigationDelegate_h */
