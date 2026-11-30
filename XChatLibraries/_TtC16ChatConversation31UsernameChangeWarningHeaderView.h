//
#ifndef _TtC16ChatConversation31UsernameChangeWarningHeaderView_h
#define _TtC16ChatConversation31UsernameChangeWarningHeaderView_h
@import Foundation;

#include "_TtC6ChatUI15PassthroughView.h"

@class ChatConversation.ConversationHeaderBannerView, ChatConversation.UsernameChangeWarningHeaderViewDelegate ?, _$sSo11UIImageViewC, _$sSo11UIStackViewCSg, _$sSo7UILabelC, _$sSo8UIButtonC, _$sSo9UIControlC;

@interface ChatConversation.UsernameChangeWarningHeaderView : ChatUI.PassthroughView { // (Swift)
    /* instance variables */
    ChatConversation.UsernameChangeWarningHeaderViewDelegate ? delegate;
    ChatConversation.ConversationHeaderBannerView bannerView;
    __C.UILabel bodyLabel;
    __C.UIButton closeButton;
    __C.UIControl contentControl;
    __C.UIImageView helpIconView;
    __C.UILabel titleLabel;
    __C.UIStackView? $__lazy_storage_$_textStackView;
    __C.UIImageView warningIconView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didTapDismiss;
- (void)didTapLearnMore;

@end

#endif /* _TtC16ChatConversation31UsernameChangeWarningHeaderView_h */
