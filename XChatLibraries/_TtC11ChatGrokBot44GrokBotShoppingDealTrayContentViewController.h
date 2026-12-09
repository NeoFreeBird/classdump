//
#ifndef _TtC11ChatGrokBot44GrokBotShoppingDealTrayContentViewController_h
#define _TtC11ChatGrokBot44GrokBotShoppingDealTrayContentViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotShoppingDealRowsView, ChatGrokBot.GrokBotShoppingDealSheet, ChatGrokBot.GrokBotShoppingDealTermsView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSo7UILabelC, _$syycSg;

@interface ChatGrokBot.GrokBotShoppingDealTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    __C.UILabel noteLabel;
    (() -> ())? onBuy;
    ChatGrokBot.GrokBotShoppingDealRowsView rowsView;
    ChatGrokBot.GrokBotShoppingDealSheet sheet;
    __C.UILabel subtitleLabel;
    ChatGrokBot.GrokBotShoppingDealTermsView termsView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot44GrokBotShoppingDealTrayContentViewController_h */
