//
#ifndef _TtC11ChatGrokBot26GrokBotGroupChatNoticeView_h
#define _TtC11ChatGrokBot26GrokBotGroupChatNoticeView_h
@import Foundation;

@class ChatGrokBot.GrokBotGroupChatNoticeViewListener ?, ChatGrokBot.GrokBotGroupChatNoticeViewModel ?, UIView, _$s13XDesignSystem6ButtonCMn, _$sSSSg, _$sSo11UIImageViewC, _$sSo11UIStackViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotGroupChatNoticeView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotGroupChatNoticeViewListener ? listener;
    ChatGrokBot.GrokBotGroupChatNoticeViewModel ? viewModel;
    __C.UIStackView actionStackView;
    nominal type descriptor for XDesignSystem.Button archiveButton;
    __C.UIStackView cardStackView;
    __C.UIView cardView;
    __C.UIStackView contentStackView;
    nominal type descriptor for XDesignSystem.Button continueButton;
    __C.UIImageView iconView;
    __C.UILabel messageLabel;
    __C.UIStackView textStackView;
    __C.UILabel titleLabel;
    Swift.String? pendingAnnouncement;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)didTapArchive;

@end

#endif /* _TtC11ChatGrokBot26GrokBotGroupChatNoticeView_h */
