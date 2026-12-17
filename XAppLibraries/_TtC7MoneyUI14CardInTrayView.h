//
#ifndef _TtC7MoneyUI14CardInTrayView_h
#define _TtC7MoneyUI14CardInTrayView_h
@import Foundation;

@class MoneyUI.CardView, UIView;

@interface MoneyUI.CardInTrayView : UIView { // (Swift)
    /* instance variables */
    MoneyUI.CardView cardView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;

@end

#endif /* _TtC7MoneyUI14CardInTrayView_h */
