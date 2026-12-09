//
#ifndef _TtC11ChatGrokBot26GrokBotAgentCommAvatarView_h
#define _TtC11ChatGrokBot26GrokBotAgentCommAvatarView_h
@import Foundation;

@class ChatGrokBot.GrokBotAvatarUIView, ChatGrokBot.GrokBotCloudAgentMarkView, ChatGrokBot.GrokBotMentionTarget ?, GrokBotMark.GrokBotMarkUIView, GrokBotRelay.SandAgentSummary ?, UIView, _$s12CoreGraphics7CGFloatVMn, __C.UIUserInterfaceStyle;

@interface ChatGrokBot.GrokBotAgentCommAvatarView : UIView { // (Swift)
    /* instance variables */
    __C.UIUserInterfaceStyle avatarUserInterfaceStyle;
    nominal type descriptor for CoreGraphics.CGFloat avatarSize;
    ChatGrokBot.GrokBotAvatarUIView avatarView;
    ChatGrokBot.GrokBotCloudAgentMarkView cloudAgentMarkView;
    GrokBotMark.GrokBotMarkUIView markView;
    ChatGrokBot.GrokBotMentionTarget ? peer;
    GrokBotRelay.SandAgentSummary ? summary;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot26GrokBotAgentCommAvatarView_h */
