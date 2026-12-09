//
#ifndef _TtC16ChatConversation26NotificationsAskHeaderView_h
#define _TtC16ChatConversation26NotificationsAskHeaderView_h
@import Foundation;

#include "_TtC6ChatUI15PassthroughView.h"

@class ChatConversation.ConversationHeaderBannerView, ChatConversation.NotificationsAskHeaderViewDelegate ?, _$s13XDesignSystem6ButtonCMn, _$sSo11UIImageViewC, _$sSo7UILabelC, _$sSo8UIButtonC;

@interface ChatConversation.NotificationsAskHeaderView : ChatUI.PassthroughView { // (Swift)
    /* instance variables */
    ChatConversation.NotificationsAskHeaderViewDelegate ? delegate;
    ChatConversation.ConversationHeaderBannerView bannerView;
    __C.UIButton closeButton;
    __C.UIImageView iconView;
    __C.UILabel titleLabel;
    nominal type descriptor for XDesignSystem.Button turnOnButton;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didTapDismiss;
- (void)didTapTurnOn;

@end

#endif /* _TtC16ChatConversation26NotificationsAskHeaderView_h */
