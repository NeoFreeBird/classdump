//
#ifndef _TtC16ChatConversation35MessageBookingLinkTrayTimePillsView_h
#define _TtC16ChatConversation35MessageBookingLinkTrayTimePillsView_h
@import Foundation;

@class ChatConversation.MessageBookingLinkTrayTimePillsViewListener ?, UIView, _$sSa -> ChatConversation.MessageBookingLinkTrayTimePillView, _$sShySSG, _$sSi;

@interface ChatConversation.MessageBookingLinkTrayTimePillsView : UIView { // (Swift)
    /* instance variables */
    ChatConversation.MessageBookingLinkTrayTimePillsViewListener ? listener;
    Swift.Array -> ChatConversation.MessageBookingLinkTrayTimePillView pillViews;
    Swift.Int shownCount;
    Swift.Set<Swift.String> timeLabels;
}

/* instance methods */
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC16ChatConversation35MessageBookingLinkTrayTimePillsView_h */
