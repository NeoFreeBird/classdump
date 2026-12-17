//
#ifndef _TtC11ChatGrokBot20GrokBotPagePromptBar_h
#define _TtC11ChatGrokBot20GrokBotPagePromptBar_h
@import Foundation;

@class ChatGrokBot.GrokBotCardButton, ChatGrokBot.GrokBotPagePrompt ?, UIView, _$sSdSg, _$sSo10UITextViewC, _$sSo7UILabelC, _$syycSg;

@interface ChatGrokBot.GrokBotPagePromptBar : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onConfirm;
    (() -> ())? onDismiss;
    ChatGrokBot.GrokBotCardButton confirmButton;
    __C.UILabel detailLabel;
    __C.UITextView detailView;
    ChatGrokBot.GrokBotCardButton dismissButton;
    __C.UILabel outcomeLabel;
    __C.UILabel subtitleLabel;
    __C.UILabel titleLabel;
    Swift.Double? askedAt;
    ChatGrokBot.GrokBotPagePrompt ? prompt;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC11ChatGrokBot20GrokBotPagePromptBar_h */
