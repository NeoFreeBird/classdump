//
#ifndef _TtC11ChatGrokBot26GrokBotFinanceMonthNavView_h
#define _TtC11ChatGrokBot26GrokBotFinanceMonthNavView_h
@import Foundation;

@class UIView, _$sSo7UILabelC, _$sSo8UIButtonC, _$syycSg;

@interface ChatGrokBot.GrokBotFinanceMonthNavView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onNewer;
    (() -> ())? onOlder;
    __C.UILabel headingLabel;
    __C.UIButton newerButton;
    __C.UIButton olderButton;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot26GrokBotFinanceMonthNavView_h */
