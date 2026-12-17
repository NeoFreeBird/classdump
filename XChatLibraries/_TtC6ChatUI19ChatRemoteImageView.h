//
#ifndef _TtC6ChatUI19ChatRemoteImageView_h
#define _TtC6ChatUI19ChatRemoteImageView_h
@import Foundation;

@class ChatUI.ChatAvatarVariantResolver ?, ChatUI.ChatImageLoading ?, ChatUI.ChatRemoteImageView.LoadRequest ?, ChatUI.ChatRemoteImageView.Source, ChatUI.MediaFadeIn ?, ChatUI.MediaLoadingView ?, Swift.Bool, UIImage, UIImageView, _$s10Foundation3URLVMn ?, _$s7Combine11CancellableMp ?, _$sySo7UIImageCcSg;

@interface ChatUI.ChatRemoteImageView : UIImageView { // (Swift)
    /* instance variables */
    ChatUI.ChatImageLoading ? imageLoader;
    ((__C.UIImage) -> ())? onImageLoaded;
    Swift.Bool rendersStaticImage;
    Swift.Bool isSensitiveMedia;
    Swift.Bool showsSensitiveMediaIcon;
    Swift.Bool isAwaitingImage;
    ChatUI.ChatAvatarVariantResolver ? $__lazy_storage_$_avatarResolver;
    ChatUI.ChatRemoteImageView.LoadRequest ? failedRequest;
    Swift.Bool isObservingAppearance;
    nominal type descriptor for Foundation.URL ? loadURL;
    ChatUI.ChatRemoteImageView.LoadRequest ? loadedRequest;
    ChatUI.MediaLoadingView ? loadingView;
    ChatUI.MediaFadeIn ? $__lazy_storage_$_mediaFadeIn;
    ChatUI.ChatRemoteImageView.LoadRequest ? pendingRequest;
    ChatUI.ChatRemoteImageView.Source source;
    protocol descriptor for Combine.Cancellable ? task;
}

@property (nonatomic, retain) UIImage *image;

/* instance methods */
- (void)dealloc;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithImage:(id)image;
- (id)initWithImage:(id)image highlightedImage:(id)image;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC6ChatUI19ChatRemoteImageView_h */
