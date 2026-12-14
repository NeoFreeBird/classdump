//
#ifndef _TtC16ChatConversation26MessageAttachmentImageView_h
#define _TtC16ChatConversation26MessageAttachmentImageView_h
@import Foundation;

@class ChatConversation.AttachmentMediaStateObserver, ChatConversation.MediaAttachmentNeedsResolvingView, ChatConversation.MessageAttachmentLoadingView, ChatUI.AttachmentBorderView, ChatUI.AttachmentMediaService ?, ChatUI.MediaFadeIn ?, ChatUI.MessageAttachmentErrorView, ChatUI.MessageSurfaceStyle, ChatUtilities.AttachmentMediaLoadCoordinator, UIView, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIImageViewC, _$sSo7UIColorC;

@interface ChatConversation.MessageAttachmentImageView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView imageView;
    ChatUI.AttachmentBorderView borderView;
    ChatUI.MessageAttachmentErrorView errorView;
    ChatConversation.MediaAttachmentNeedsResolvingView needsResolvingView;
    ChatConversation.MessageAttachmentLoadingView loadingView;
    ChatUI.MessageSurfaceStyle surfaceStyle;
    ChatUI.AttachmentMediaService ? attachmentMediaService;
    __C.UIColor imagePlaceholderColor;
    nominal type descriptor for Combine.AnyCancellable ? imageRequest;
    ChatUtilities.AttachmentMediaLoadCoordinator mediaLoadCoordinator;
    ChatConversation.AttachmentMediaStateObserver mediaStateObserver;
    ChatUI.MediaFadeIn ? $__lazy_storage_$_mediaFadeIn;
}

@property (nonatomic) _Bool hidden;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (_Bool)isHidden;
- (void)layoutSubviews;

@end

#endif /* _TtC16ChatConversation26MessageAttachmentImageView_h */
