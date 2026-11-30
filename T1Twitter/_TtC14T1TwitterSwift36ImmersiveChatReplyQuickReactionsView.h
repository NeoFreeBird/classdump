//
#ifndef _TtC14T1TwitterSwift36ImmersiveChatReplyQuickReactionsView_h
#define _TtC14T1TwitterSwift36ImmersiveChatReplyQuickReactionsView_h
@import Foundation;

@class UIView, _$sSaySSG, _$sSaySo8UIButtonCG, _$sSo8UIButtonC, _$sySScSg, _$syycSg;

@interface T1TwitterSwift.ImmersiveChatReplyQuickReactionsView : UIView { // (Swift)
    /* instance variables */
    [Swift.String] emojis;
    ((Swift.String) -> ())? onReact;
    (() -> ())? onRequestMoreReactions;
    [__C.UIButton] emojiButtons;
    __C.UIButton moreButton;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift36ImmersiveChatReplyQuickReactionsView_h */
