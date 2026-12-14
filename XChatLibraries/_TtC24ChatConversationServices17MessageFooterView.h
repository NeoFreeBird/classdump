//
#ifndef _TtC24ChatConversationServices17MessageFooterView_h
#define _TtC24ChatConversationServices17MessageFooterView_h
@import Foundation;

@class ChatConversationServices.MessageFooterView.Configuration ?, ChatUI.MessageTextShadowLabel, UIView;

@interface ChatConversationServices.MessageFooterView : UIView { // (Swift)
    /* instance variables */
    ChatUI.MessageTextShadowLabel label;
    ChatConversationServices.MessageFooterView.Configuration ? configuration;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC24ChatConversationServices17MessageFooterView_h */
