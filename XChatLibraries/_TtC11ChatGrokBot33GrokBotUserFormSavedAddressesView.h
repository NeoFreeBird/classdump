//
#ifndef _TtC11ChatGrokBot33GrokBotUserFormSavedAddressesView_h
#define _TtC11ChatGrokBot33GrokBotUserFormSavedAddressesView_h
@import Foundation;

@class ChatGrokBot.GrokBotCardButton, ChatGrokBot.GrokBotUserFormSavedAddressesView.State, GrokBotRelay.VaultContact _$scSg ->, UIView, _$sSSSg, _$sSa -> ChatGrokBot.GrokBotCardButton, _$sSa -> GrokBotRelay.VaultItem, _$sSo7UILabelC, _$syycSg;

@interface ChatGrokBot.GrokBotUserFormSavedAddressesView : UIView { // (Swift)
    /* instance variables */
    GrokBotRelay.VaultContact _$scSg -> onPick;
    (() -> ())? onRetry;
    ChatGrokBot.GrokBotUserFormSavedAddressesView.State state;
    ChatGrokBot.GrokBotCardButton retryButton;
    __C.UILabel titleLabel;
    Swift.Array -> ChatGrokBot.GrokBotCardButton addressButtons;
    Swift.Array -> GrokBotRelay.VaultItem items;
    Swift.String? pickedID;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot33GrokBotUserFormSavedAddressesView_h */
