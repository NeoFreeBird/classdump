//
#ifndef _TtC16ChatConversation24MessageAttachmentURLView_h
#define _TtC16ChatConversation24MessageAttachmentURLView_h
@import Foundation;

@class ChatModelsCore.AttachmentID ?, ChatUI.AttachmentBorderView, ChatUI.MediaFadeIn ?, ChatUI.MediaLoadingView, ChatUI.MessageSurfaceStyle, UIView, _$s10Foundation3URLVMn ?, _$s7Combine11CancellableMp ?, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatConversation.MessageAttachmentURLView : UIView { // (Swift)
    /* instance variables */
    __C.UIView containerView;
    __C.UIImageView imageView;
    ChatUI.AttachmentBorderView imageBorderView;
    ChatUI.MediaLoadingView imageLoadingView;
    __C.UIView contentContainerView;
    __C.UILabel titleLabel;
    __C.UILabel subtitleLabel;
    __C.UIView iconContainerView;
    __C.UIImageView faviconView;
    __C.UIImageView iconView;
    ChatUI.MessageSurfaceStyle surfaceStyle;
    ChatModelsCore.AttachmentID ? attachmentID;
    ChatUI.MediaFadeIn ? $__lazy_storage_$_bannerFadeIn;
    protocol descriptor for Combine.Cancellable ? bannerRequest;
    nominal type descriptor for Foundation.URL ? bannerURL;
    protocol descriptor for Combine.Cancellable ? faviconRequest;
    nominal type descriptor for Foundation.URL ? faviconURL;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC16ChatConversation24MessageAttachmentURLView_h */
