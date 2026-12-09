//
#ifndef _TtC11ChatGrokBot23GrokBotFinanceDonutView_h
#define _TtC11ChatGrokBot23GrokBotFinanceDonutView_h
@import Foundation;

@class UIView, _$sSa -> ChatGrokBot.GrokBotFinanceSpendingSlice, _$sSaySo12CAShapeLayerCG, _$sySicSg;

@interface ChatGrokBot.GrokBotFinanceDonutView : UIView { // (Swift)
    /* instance variables */
    ((Swift.Int) -> ())? onSelect;
    [__C.CAShapeLayer] arcLayers;
    Swift.Array -> ChatGrokBot.GrokBotFinanceSpendingSlice slices;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;
- (void)didTap:(id)tap;

@end

#endif /* _TtC11ChatGrokBot23GrokBotFinanceDonutView_h */
