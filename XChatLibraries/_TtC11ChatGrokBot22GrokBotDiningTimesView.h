//
#ifndef _TtC11ChatGrokBot22GrokBotDiningTimesView_h
#define _TtC11ChatGrokBot22GrokBotDiningTimesView_h
@import Foundation;

@class UIView, _$s10Foundation3URLVMn _$scSg ->, _$sSa -> ChatGrokBot.GrokBotCardButton, _$sySScSg;

@interface ChatGrokBot.GrokBotDiningTimesView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.URL _$scSg -> onOpenLink;
    ((Swift.String) -> ())? onSendPrompt;
    Swift.Array -> ChatGrokBot.GrokBotCardButton buttons;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot22GrokBotDiningTimesView_h */
