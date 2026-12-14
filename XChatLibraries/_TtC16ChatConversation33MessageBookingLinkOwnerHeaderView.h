//
#ifndef _TtC16ChatConversation33MessageBookingLinkOwnerHeaderView_h
#define _TtC16ChatConversation33MessageBookingLinkOwnerHeaderView_h
@import Foundation;

@class ChatUI.ChatRemoteImageView, UIView, _$sSo7UILabelC;

@interface ChatConversation.MessageBookingLinkOwnerHeaderView : UIView { // (Swift)
    /* instance variables */
    ChatUI.ChatRemoteImageView avatarView;
    __C.UILabel subtitleLabel;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC16ChatConversation33MessageBookingLinkOwnerHeaderView_h */
