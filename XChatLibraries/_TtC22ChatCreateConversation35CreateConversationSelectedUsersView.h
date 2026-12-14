//
#ifndef _TtC22ChatCreateConversation35CreateConversationSelectedUsersView_h
#define _TtC22ChatCreateConversation35CreateConversationSelectedUsersView_h
@import Foundation;

@class ChatModelsCore.UserID _$scSg ->, ChatUI.ChatImageLoading, UIView, _$sSa -> ChatModelsCore.UserID, _$sSa -> _$s13XDesignSystem6ButtonCMn, _$sSo12UIScrollViewC, _$sSo6UIViewCSgXw;

@interface ChatCreateConversation.CreateConversationSelectedUsersView : UIView { // (Swift)
    /* instance variables */
    ChatModelsCore.UserID _$scSg -> onRemove;
    weak __C.UIView? accessibilityFocusFallbackView;
    ChatUI.ChatImageLoading imageLoader;
    __C.UIScrollView scrollView;
    Swift.Array -> nominal type descriptor for XDesignSystem.Button buttons;
    Swift.Array -> ChatModelsCore.UserID userIDs;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC22ChatCreateConversation35CreateConversationSelectedUsersView_h */
