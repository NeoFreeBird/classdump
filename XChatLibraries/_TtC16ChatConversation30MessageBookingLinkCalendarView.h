//
#ifndef _TtC16ChatConversation30MessageBookingLinkCalendarView_h
#define _TtC16ChatConversation30MessageBookingLinkCalendarView_h
@import Foundation;

@class ChatConversation.MessageBookingLinkCalendarView.ArrowButton, ChatConversation.MessageBookingLinkCalendarViewListener ?, ChatConversation.MessageBookingLinkDateFormatter, UIView, _$s10Foundation4DateVMn, _$sSa -> ChatConversation.MessageBookingLinkCalendarDayView, _$sSa -> _$s10Foundation4DateVMn, _$sSaySo7UILabelCG, _$sSi, _$sSo7UILabelC;

@interface ChatConversation.MessageBookingLinkCalendarView : UIView { // (Swift)
    /* instance variables */
    ChatConversation.MessageBookingLinkCalendarViewListener ? listener;
    Swift.Array -> ChatConversation.MessageBookingLinkCalendarDayView dayViews;
    __C.UILabel monthLabel;
    ChatConversation.MessageBookingLinkCalendarView.ArrowButton nextMonthButton;
    ChatConversation.MessageBookingLinkCalendarView.ArrowButton previousMonthButton;
    [__C.UILabel] weekdayLabels;
    Swift.Array -> nominal type descriptor for Foundation.Date dayDates;
    nominal type descriptor for Foundation.Date displayedMonth;
    ChatConversation.MessageBookingLinkDateFormatter formatter;
    Swift.Int leadingEmptyCells;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC16ChatConversation30MessageBookingLinkCalendarView_h */
