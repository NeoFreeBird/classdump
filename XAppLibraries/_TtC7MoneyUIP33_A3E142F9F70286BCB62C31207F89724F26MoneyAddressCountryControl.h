//
#ifndef _TtC7MoneyUIP33_A3E142F9F70286BCB62C31207F89724F26MoneyAddressCountryControl_h
#define _TtC7MoneyUIP33_A3E142F9F70286BCB62C31207F89724F26MoneyAddressCountryControl_h
@import Foundation;

@class UIControl;

@interface MoneyUI.(MoneyAddressCountryControl in _A3E142F9F70286BCB62C31207F89724F) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 nameLabel;
    @40@0:8:16@24@32 name;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)isHighlighted;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUIP33_A3E142F9F70286BCB62C31207F89724F26MoneyAddressCountryControl_h */
