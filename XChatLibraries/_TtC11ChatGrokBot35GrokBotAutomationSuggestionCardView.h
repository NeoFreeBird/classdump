//
#ifndef _TtC11ChatGrokBot35GrokBotAutomationSuggestionCardView_h
#define _TtC11ChatGrokBot35GrokBotAutomationSuggestionCardView_h
@import Foundation;

@class ChatGrokBot.GrokBotAutoReviewBatchPagerView, ChatGrokBot.GrokBotCardButton, ChatGrokBot.GrokBotCardReceiptLineView, ChatGrokBot.GrokBotCardTitleBarView, UIView, _$sSo11UIImageViewC, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotAutomationSuggestionCardView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotCardButton addButton;
    __C.UIImageView cautionIconView;
    __C.UILabel cautionLabel;
    ChatGrokBot.GrokBotCardButton dismissButton;
    __C.UILabel failureLabel;
    __C.UILabel heldReasonLabel;
    __C.UILabel nameLabel;
    ChatGrokBot.GrokBotAutoReviewBatchPagerView pagerView;
    __C.UILabel promptLabel;
    ChatGrokBot.GrokBotCardReceiptLineView receiptLineView;
    __C.UILabel scheduleLabel;
    ChatGrokBot.GrokBotCardTitleBarView titleBarView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot35GrokBotAutomationSuggestionCardView_h */
