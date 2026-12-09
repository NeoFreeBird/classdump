//
#ifndef _TtC11ChatGrokBot25GrokBotPortfolioChartView_h
#define _TtC11ChatGrokBot25GrokBotPortfolioChartView_h
@import Foundation;

@class ChatGrokBot.GrokBotPortfolioChart ?, ChatGrokBot.GrokBotPortfolioTone, UIView, _$s12CoreGraphics7CGFloatVMn, _$sSaySo7UILabelCG, _$sSo12CAShapeLayerC, _$sSo15CAGradientLayerC, _$sSo6UIViewC;

@interface ChatGrokBot.GrokBotPortfolioChartView : UIView { // (Swift)
    /* instance variables */
    __C.CAGradientLayer areaLayer;
    __C.CAShapeLayer areaMaskLayer;
    __C.CAShapeLayer dotLayer;
    __C.CAShapeLayer haloLayer;
    nominal type descriptor for CoreGraphics.CGFloat height;
    __C.CAShapeLayer lineLayer;
    __C.UIView plotView;
    ChatGrokBot.GrokBotPortfolioChart ? chart;
    [__C.UILabel] tickLabels;
    ChatGrokBot.GrokBotPortfolioTone tone;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot25GrokBotPortfolioChartView_h */
