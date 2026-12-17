//
#ifndef _TtC7MoneyUIP33_990F08E37D153B3FAC1A49545C32C42B26XPayCheckoutDetailCardView_h
#define _TtC7MoneyUIP33_990F08E37D153B3FAC1A49545C32C42B26XPayCheckoutDetailCardView_h
@import Foundation;

@class UIControl;

@interface MoneyUI.(XPayCheckoutDetailCardView in _990F08E37D153B3FAC1A49545C32C42B) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 onRetry;
    @40@0:8:16@24@32 nameLabel;
    @40@0:8:16@24@32 valueLabel;
    @40@0:8:16@24@32 dotsView;
    @40@0:8:16@24@32 spinner;
    @40@0:8:16@24@32 statusLabel;
    @40@0:8:16@24@32 retryButton;
    @40@0:8:16@24@32 statusRow;
    @40@0:8:16@24@32 needsAttention;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)isHighlighted;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUIP33_990F08E37D153B3FAC1A49545C32C42B26XPayCheckoutDetailCardView_h */
