//
#ifndef _TtC23ChatConversationDetails37ConversationDetailsV2ActionButtonView_h
#define _TtC23ChatConversationDetails37ConversationDetailsV2ActionButtonView_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsV2Header.Action ?, ChatUI.MessageSurfaceStyle, UIView, _$s13XDesignSystem6ButtonCMn, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatConversationDetails.ConversationDetailsV2ActionButtonView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Button button;
    __C.UIView surfaceView;
    __C.UILabel titleLabel;
    ChatConversationDetails.ConversationDetailsV2Header.Action ? action;
    ChatUI.MessageSurfaceStyle surfaceStyle;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didTapButton;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC23ChatConversationDetails37ConversationDetailsV2ActionButtonView_h */
