//
#ifndef _TtC16ChatConversation28MessageAttachmentLoadingView_h
#define _TtC16ChatConversation28MessageAttachmentLoadingView_h
@import Foundation;

@class ChatUI.ActivityIndicatorView, UIView, _$s13XDesignSystem22ShimmerPlaceholderViewCMn, _$s7Combine14AnyCancellableCMn ?;

@interface ChatConversation.MessageAttachmentLoadingView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView shimmerView;
    ChatUI.ActivityIndicatorView progressIndicatorView;
    nominal type descriptor for Combine.AnyCancellable ? progressCancellable;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC16ChatConversation28MessageAttachmentLoadingView_h */
