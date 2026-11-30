//
#ifndef _TtC11ChatGrokBot20GrokBotDiningRowView_h
#define _TtC11ChatGrokBot20GrokBotDiningRowView_h
@import Foundation;

@class ChatGrokBot.GrokBotCardButton, ChatGrokBot.GrokBotDiningHeaderView, ChatGrokBot.GrokBotDiningTimesView, UIView, _$s10Foundation3URLVMn _$scSg ->, _$sSo7UILabelC, _$sySScSg;

@interface ChatGrokBot.GrokBotDiningRowView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.URL _$scSg -> onOpenLink;
    ((Swift.String) -> ())? onSendPrompt;
    ChatGrokBot.GrokBotCardButton actionButton;
    ChatGrokBot.GrokBotDiningHeaderView headerView;
    __C.UILabel noticeLabel;
    ChatGrokBot.GrokBotDiningTimesView timesView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot20GrokBotDiningRowView_h */
