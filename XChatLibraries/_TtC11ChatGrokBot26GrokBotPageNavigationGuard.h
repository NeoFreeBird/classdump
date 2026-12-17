//
#ifndef _TtC11ChatGrokBot26GrokBotPageNavigationGuard_h
#define _TtC11ChatGrokBot26GrokBotPageNavigationGuard_h
@import Foundation;

#include "WKNavigationDelegate-Protocol.h"
#include "WKScriptMessageHandler-Protocol.h"
#include "WKUIDelegate-Protocol.h"

@class ChatGrokBot.GrokBotPageCall _$s_SbtcSg ->, ChatGrokBot.GrokBotPageMessage _$scSg ->, ChatGrokBot.GrokBotPageMessage.SourcesRefresh _$scSg ->, NSObject, Swift.Bool, _$s10Foundation3URLVMn ?, _$s10Foundation3URLVMn _$scSg ->, _$s10Foundation4DateVMn ?, _$syycSg;

@interface ChatGrokBot.GrokBotPageNavigationGuard : NSObject <WKScriptMessageHandler, WKUIDelegate, WKNavigationDelegate> { // (Swift)
    /* instance variables */
    Swift.Bool expectsDocument;
    (() -> ())? onContentProcessEnded;
    (() -> ())? onDocumentLoaded;
    ChatGrokBot.GrokBotPageMessage _$scSg -> onMessage;
    nominal type descriptor for Foundation.URL _$scSg -> onOpenLink;
    ChatGrokBot.GrokBotPageCall _$s_SbtcSg -> onPageCall;
    ChatGrokBot.GrokBotPageMessage.SourcesRefresh _$scSg -> onSourcesNotRead;
    nominal type descriptor for Foundation.URL ? documentURL;
    nominal type descriptor for Foundation.Date ? inputSpent;
    nominal type descriptor for Foundation.Date ? readerInput;
}

/* instance methods */
- (void)userContentController:(id)controller didReceiveScriptMessage:(id)message;
- (id)webView:(id)view createWebViewWithConfiguration:(id)configuration forNavigationAction:(id)action windowFeatures:(id)features;
- (void)webView:(id)view decidePolicyForNavigationAction:(id)action decisionHandler:(id /* block */)handler;
- (void)webView:(id)view didCommitNavigation:(id)navigation;
- (void)webView:(id)view didFinishNavigation:(id)navigation;
- (void)webViewWebContentProcessDidTerminate:(id)terminate;
- (id)init;

@end

#endif /* _TtC11ChatGrokBot26GrokBotPageNavigationGuard_h */
