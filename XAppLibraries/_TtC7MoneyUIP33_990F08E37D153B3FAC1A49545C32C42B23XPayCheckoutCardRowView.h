//
#ifndef _TtC7MoneyUIP33_990F08E37D153B3FAC1A49545C32C42B23XPayCheckoutCardRowView_h
#define _TtC7MoneyUIP33_990F08E37D153B3FAC1A49545C32C42B23XPayCheckoutCardRowView_h
@import Foundation;

@class UIControl;

@interface MoneyUI.(XPayCheckoutCardRowView in _990F08E37D153B3FAC1A49545C32C42B) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 avatarView;
    @40@0:8:16@24@32 titleLabel;
    @40@0:8:16@24@32 valueLabel;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)isHighlighted;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUIP33_990F08E37D153B3FAC1A49545C32C42B23XPayCheckoutCardRowView_h */
