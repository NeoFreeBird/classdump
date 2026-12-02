//
#ifndef _TtC11ChatGrokBot26GrokBotReservationRowsView_h
#define _TtC11ChatGrokBot26GrokBotReservationRowsView_h
@import Foundation;

@class Swift.Bool, UIView, _$sSaySo6UIViewC7divider_So7UILabelC5labelAE5valuetG;

@interface ChatGrokBot.GrokBotReservationRowsView : UIView { // (Swift)
    /* instance variables */
    Swift.Bool isEachRowOneElement;
    [(divider: __C.UIView, label: __C.UILabel, value: __C.UILabel)] rowViews;
    Swift.Bool valuesAtTrailingEdge;
}

/* instance methods */
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC11ChatGrokBot26GrokBotReservationRowsView_h */
