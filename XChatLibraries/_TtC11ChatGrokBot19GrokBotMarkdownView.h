//
#ifndef _TtC11ChatGrokBot19GrokBotMarkdownView_h
#define _TtC11ChatGrokBot19GrokBotMarkdownView_h
@import Foundation;

@class ChatGrokBot.GrokBotTextEntityHit _$scSg ->, ChatGrokBot.GrokBotURLDisplay, UIView, _$s12CoreGraphics7CGFloatVMn, _$sSa -> ChatGrokBot.GrokBotMarkdown.Block, _$sSa -> ChatGrokBot.GrokBotMentionTarget, _$sSa -> ChatGrokBot.GrokBotMessageViewerTextRunView, _$sSaySo6UIViewCG, _$sSo7UIColorC;

@interface ChatGrokBot.GrokBotMarkdownView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotTextEntityHit _$scSg -> onEntityLongPress;
    ChatGrokBot.GrokBotTextEntityHit _$scSg -> onEntityTap;
    Swift.Array -> ChatGrokBot.GrokBotMarkdown.Block blocks;
    nominal type descriptor for CoreGraphics.CGFloat fontPointSize;
    __C.UIColor foregroundColor;
    Swift.Array -> ChatGrokBot.GrokBotMentionTarget mentionTargets;
    [__C.UIView] segmentViews;
    Swift.Array -> ChatGrokBot.GrokBotMessageViewerTextRunView textRunViewPool;
    ChatGrokBot.GrokBotURLDisplay urlDisplay;
}

/* instance methods */
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC11ChatGrokBot19GrokBotMarkdownView_h */
