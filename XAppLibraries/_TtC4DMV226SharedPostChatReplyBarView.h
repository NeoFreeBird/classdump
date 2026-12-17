//
#ifndef _TtC4DMV226SharedPostChatReplyBarView_h
#define _TtC4DMV226SharedPostChatReplyBarView_h
@import Foundation;

#include "UITextViewDelegate-Protocol.h"

@class UIView, _$s12CoreGraphics7CGFloatVMn, _$s6ChatUI22ConversationAvatarViewCMn, _$sSbSScSg, _$sSo14TFNBarTextViewC, _$sSo6UIViewC, _$sSo8UIButtonC, _$syycSg;

@interface DMV2.SharedPostChatReplyBarView : UIView <UITextViewDelegate> { // (Swift)
    /* instance variables */
    ((Swift.String) -> Swift.Bool)? onSend;
    (() -> ())? onHeightChange;
    nominal type descriptor for ChatUI.ConversationAvatarView avatarView;
    nominal type descriptor for CoreGraphics.CGFloat lineHeight;
    __C.UIButton sendButton;
    __C.TFNBarTextView textView;
    __C.UIView topBorder;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)textViewDidChange:(id)change;
- (void)handleDismissPan:(id)pan;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC4DMV226SharedPostChatReplyBarView_h */
