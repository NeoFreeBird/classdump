//
#ifndef _TtC16ChatConversation40MessageBookingLinkBookedConfirmationView_h
#define _TtC16ChatConversation40MessageBookingLinkBookedConfirmationView_h
@import Foundation;

@class UIView, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatConversation.MessageBookingLinkBookedConfirmationView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel dayLabel;
    __C.UILabel detailLabel;
    __C.UIImageView iconGlyphView;
    __C.UIView iconTileView;
    __C.UILabel timeLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC16ChatConversation40MessageBookingLinkBookedConfirmationView_h */
