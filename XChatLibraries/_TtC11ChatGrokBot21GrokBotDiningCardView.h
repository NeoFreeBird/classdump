//
#ifndef _TtC11ChatGrokBot21GrokBotDiningCardView_h
#define _TtC11ChatGrokBot21GrokBotDiningCardView_h
@import Foundation;

@class ChatGrokBot.GrokBotDiningCreditView, UIView, _$s10Foundation3URLVMn _$scSg ->, _$sSa -> ChatGrokBot.GrokBotDiningRowView, _$sSaySo6UIViewCG, _$sySScSg;

@interface ChatGrokBot.GrokBotDiningCardView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotDiningCreditView creditView;
    nominal type descriptor for Foundation.URL _$scSg -> onOpenLink;
    ((Swift.String) -> ())? onSendPrompt;
    Swift.Array -> ChatGrokBot.GrokBotDiningRowView rowViews;
    [__C.UIView] ruleViews;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC11ChatGrokBot21GrokBotDiningCardView_h */
