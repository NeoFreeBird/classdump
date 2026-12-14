//
#ifndef _TtC16ChatConversation17MessageHeaderView_h
#define _TtC16ChatConversation17MessageHeaderView_h
@import Foundation;

@class ChatConversation.MessageHeaderView.Configuration ?, ChatUI.MessageTextShadowLabel, UIView, _$sSo11UIImageViewC;

@interface ChatConversation.MessageHeaderView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView iconImageView;
    ChatUI.MessageTextShadowLabel label;
    ChatConversation.MessageHeaderView.Configuration ? configuration;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)fontSizeDidChange;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC16ChatConversation17MessageHeaderView_h */
