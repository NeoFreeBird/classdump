//
#ifndef _TtC16ChatConversation33MessageBookingLinkCalendarDayView_h
#define _TtC16ChatConversation33MessageBookingLinkCalendarDayView_h
@import Foundation;

@class Swift.Bool, UIControl, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatConversation.MessageBookingLinkCalendarDayView : UIControl { // (Swift)
    /* instance variables */
    __C.UIView bookedDotView;
    __C.UIView circleView;
    __C.UILabel dayNumberLabel;
    Swift.Bool hasBookedDot;
    Swift.Bool isAvailable;
}

@property (nonatomic) _Bool enabled;
@property (nonatomic) _Bool selected;

/* instance methods */
- (_Bool)isEnabled;
- (_Bool)isSelected;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC16ChatConversation33MessageBookingLinkCalendarDayView_h */
