//
#ifndef _TtC16ChatConversation24MessageAttachmentGifView_h
#define _TtC16ChatConversation24MessageAttachmentGifView_h
@import Foundation;

@class ChatConversation.AttachmentMediaStateObserver, ChatConversation.MediaAttachmentNeedsResolvingView, ChatConversation.MessageAttachmentLoadingView, ChatUI.AttachmentBorderView, ChatUI.AttachmentMediaService ?, ChatUI.MediaFadeIn ?, ChatUI.MessageAttachmentErrorView, ChatUI.MessageSurfaceStyle, ChatUtilities.AttachmentMediaLoadCoordinator, Swift.Bool, UIView, _$s4XGif14GifImageLoaderCMn ?, _$s4XGif26DisplayLinkAnimatedGifViewCMn, _$s7Combine11CancellableMp ?;

@interface ChatConversation.MessageAttachmentGifView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XGif.DisplayLinkAnimatedGifView gifView;
    ChatUI.AttachmentBorderView borderView;
    ChatUI.MessageAttachmentErrorView errorView;
    ChatConversation.MediaAttachmentNeedsResolvingView needsResolvingView;
    ChatConversation.MessageAttachmentLoadingView loadingView;
    ChatUI.MessageSurfaceStyle surfaceStyle;
    protocol descriptor for Combine.Cancellable ? loadCancellable;
    nominal type descriptor for XGif.GifImageLoader ? gifImageLoader;
    ChatUI.AttachmentMediaService ? attachmentMediaService;
    ChatUtilities.AttachmentMediaLoadCoordinator mediaLoadCoordinator;
    Swift.Bool pendingGifLoad;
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

#endif /* _TtC16ChatConversation24MessageAttachmentGifView_h */
