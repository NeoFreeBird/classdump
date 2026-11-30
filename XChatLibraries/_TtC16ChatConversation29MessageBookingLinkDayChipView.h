//
#ifndef _TtC16ChatConversation29MessageBookingLinkDayChipView_h
#define _TtC16ChatConversation29MessageBookingLinkDayChipView_h
@import Foundation;

@class Swift.Bool, UIControl, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatConversation.MessageBookingLinkDayChipView : UIControl { // (Swift)
    /* instance variables */
    __C.UILabel dayNumberLabel;
    Swift.Bool hasHighlightedBooking;
    __C.UIView highlightDotView;
    __C.UILabel weekdayLabel;
}

@property (nonatomic) _Bool enabled;
@property (nonatomic) _Bool selected;

/* instance methods */
- (_Bool)isEnabled;
- (_Bool)isSelected;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC16ChatConversation29MessageBookingLinkDayChipView_h */
