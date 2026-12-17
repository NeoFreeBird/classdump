//
#ifndef _TtC7MoneyUIP33_163C31209B5078208931EE7A4ABF51F419PlaceAddressRowView_h
#define _TtC7MoneyUIP33_163C31209B5078208931EE7A4ABF51F419PlaceAddressRowView_h
@import Foundation;

@class UIView;

@interface MoneyUI.(PlaceAddressRowView in _163C31209B5078208931EE7A4ABF51F4) : UIView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 label;
    @40@0:8:16@24@32 copyButton;
    @40@0:8:16@24@32 onCopy;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUIP33_163C31209B5078208931EE7A4ABF51F419PlaceAddressRowView_h */
