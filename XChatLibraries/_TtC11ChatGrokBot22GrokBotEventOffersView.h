//
#ifndef _TtC11ChatGrokBot22GrokBotEventOffersView_h
#define _TtC11ChatGrokBot22GrokBotEventOffersView_h
@import Foundation;

@class ChatGrokBot.GrokBotEventSectionHeaderView, UIView, _$s10Foundation3URLVMn _$scSg ->, _$sSa -> ChatGrokBot.GrokBotEventOfferRowView, _$sSaySo6UIViewCG, _$sSo6UIViewC, _$sySicSg;

@interface ChatGrokBot.GrokBotEventOffersView : UIView { // (Swift)
    /* instance variables */
    __C.UIView cardView;
    ChatGrokBot.GrokBotEventSectionHeaderView headerView;
    ((Swift.Int) -> ())? onSelect;
    nominal type descriptor for Foundation.URL _$scSg -> onView;
    Swift.Array -> ChatGrokBot.GrokBotEventOfferRowView rowViews;
    [__C.UIView] ruleViews;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot22GrokBotEventOffersView_h */
