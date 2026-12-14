//
#ifndef _TtC11ChatGrokBot18GrokBotPageWebView_h
#define _TtC11ChatGrokBot18GrokBotPageWebView_h
@import Foundation;

@class ChatGrokBot.GrokBotPageAppearance ?, ChatGrokBot.GrokBotPageAssetDelivery ?, ChatGrokBot.GrokBotPageEscapedContent, ChatGrokBot.GrokBotPageNavigationGuard, ChatGrokBot.GrokBotPageWebView.Style, UIView, _$s10Foundation3URLVMn _$scSg ->, _$s10Foundation4DateVMn ?, _$sSa -> ChatGrokBot.GrokBotPageEscapedContent.Asset, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo9WKWebViewC;

@interface ChatGrokBot.GrokBotPageWebView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.URL _$scSg -> onOpenLink;
    ChatGrokBot.GrokBotPageEscapedContent content;
    ChatGrokBot.GrokBotPageAssetDelivery ? assetDelivery;
    ChatGrokBot.GrokBotPageNavigationGuard navigationGuard;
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
