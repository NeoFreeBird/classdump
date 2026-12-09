//
#ifndef _TtC11ChatGrokBot23GrokBotEventChipRowView_h
#define _TtC11ChatGrokBot23GrokBotEventChipRowView_h
@import Foundation;

@class Swift.Bool, UIView, _$sSa -> ChatGrokBot.GrokBotEventChipRowView.Option, _$sSaySo8UIButtonCG, _$sSiSg, _$sSo12UIScrollViewC, _$sSo7UILabelC, _$ss11AnyHashableVMn ?, _$sySicSg;

@interface ChatGrokBot.GrokBotEventChipRowView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel labelLabel;
    __C.UIScrollView scrollView;
    [__C.UIButton] chipViews;
    Swift.Bool needsScrollToSelected;
    Swift.Bool needsScrollToStart;
    ((Swift.Int) -> ())? onSelect;
    Swift.Array -> ChatGrokBot.GrokBotEventChipRowView.Option options;
    nominal type descriptor for Swift.AnyHashable ? resetKey;
    Swift.Int? selectedIndex;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;

@end

#endif /* _TtC11ChatGrokBot23GrokBotEventChipRowView_h */
