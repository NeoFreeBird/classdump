//
#ifndef _TtC11ChatGrokBot18GrokBotPageWebView_h
#define _TtC11ChatGrokBot18GrokBotPageWebView_h
@import Foundation;

@class ChatGrokBot.GrokBotPageAppearance ?, ChatGrokBot.GrokBotPageAssetDelivery ?, ChatGrokBot.GrokBotPageCall _$s_SbtcSg ->, ChatGrokBot.GrokBotPageEscapedContent, ChatGrokBot.GrokBotPageMessage _$scSg ->, ChatGrokBot.GrokBotPageNavigationGuard, ChatGrokBot.GrokBotPageSourceDelivery ?, ChatGrokBot.GrokBotPageWebView.Style, Swift.Bool, UIView, _$s10Foundation3URLVMn _$scSg ->, _$s10Foundation4DateVMn ?, _$sSa -> ChatGrokBot.GrokBotPageEscapedContent.Asset, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo9WKWebViewC;

@interface ChatGrokBot.GrokBotPageWebView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotPageMessage _$scSg -> onMessage;
    nominal type descriptor for Foundation.URL _$scSg -> onOpenLink;
    ChatGrokBot.GrokBotPageCall _$s_SbtcSg -> onPageCall;
    ChatGrokBot.GrokBotPageEscapedContent content;
    ChatGrokBot.GrokBotPageAssetDelivery ? assetDelivery;
    Swift.Bool hearsPage;
    ChatGrokBot.GrokBotPageNavigationGuard navigationGuard;
    ChatGrokBot.GrokBotPageSourceDelivery ? sourceDelivery;
    ChatGrokBot.GrokBotPageWebView.Style style;
    __C.WKWebView webView;
    nominal type descriptor for Foundation.Date ? lastLoad;
    ChatGrokBot.GrokBotPageAppearance ? loadedAppearance;
    Swift.Array -> ChatGrokBot.GrokBotPageEscapedContent.Asset loadedAssets;
    Swift.Int processEndCount;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot18GrokBotPageWebView_h */
