//
#ifndef _TtC11ChatGrokBot21GrokBotFinanceRowView_h
#define _TtC11ChatGrokBot21GrokBotFinanceRowView_h
@import Foundation;

@class ChatGrokBot.GrokBotFinanceTileView, UIControl, _$sSo11UIImageViewC, _$sSo7UILabelC, _$syycSg, __C.CGSize;

@interface ChatGrokBot.GrokBotFinanceRowView : UIControl { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    __C.UILabel amountLabel;
    __C.UILabel changeLabel;
    __C.UILabel detailLabel;
    __C.UIImageView iconView;
    ChatGrokBot.GrokBotFinanceTileView tileView;
    __C.UILabel titleLabel;
    __C.CGSize leadingSize;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot21GrokBotFinanceRowView_h */
