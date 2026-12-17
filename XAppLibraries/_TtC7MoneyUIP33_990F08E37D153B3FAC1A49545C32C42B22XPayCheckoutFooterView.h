//
#ifndef _TtC7MoneyUIP33_990F08E37D153B3FAC1A49545C32C42B22XPayCheckoutFooterView_h
#define _TtC7MoneyUIP33_990F08E37D153B3FAC1A49545C32C42B22XPayCheckoutFooterView_h
@import Foundation;

@class UIView;

@interface MoneyUI.(XPayCheckoutFooterView in _990F08E37D153B3FAC1A49545C32C42B) : UIView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 summaryLabel;
    @40@0:8:16@24@32 termsLabel;
    @40@0:8:16@24@32 note;
    @40@0:8:16@24@32 stack;
    @40@0:8:16@24@32 payButton;
    @40@0:8:16@24@32 onPay;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUIP33_990F08E37D153B3FAC1A49545C32C42B22XPayCheckoutFooterView_h */
