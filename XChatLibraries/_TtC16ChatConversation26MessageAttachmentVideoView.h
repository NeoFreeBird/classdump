//
#ifndef _TtC16ChatConversation26MessageAttachmentVideoView_h
#define _TtC16ChatConversation26MessageAttachmentVideoView_h
@import Foundation;

#include "TAVUIAutoplayable-Protocol.h"

@class ChatAttachmentViewer.AttachmentVideoPlayerProviding ?, ChatConversation.AttachmentMediaStateObserver, ChatConversation.MediaAttachmentNeedsResolvingView, ChatConversation.MessageAttachmentLoadingView, ChatConversation.MessageInlineVideoView, ChatModelsCore.AttachmentID ?, ChatUI.AttachmentBorderView, ChatUI.AttachmentMediaService ?, ChatUI.MediaFadeIn ?, ChatUI.MessageAttachmentErrorView, ChatUI.MessageSurfaceStyle, ChatUI.PlayIconView, ChatUtilities.AttachmentMediaLoadCoordinator, Swift.Bool, UIView, XVideo.AutoplayManager ?, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIImageViewC;

@interface ChatConversation.MessageAttachmentVideoView : UIView <TAVUIAutoplayable> { // (Swift)
    /* instance variables */
    __C.UIImageView thumbnailImageView;
    ChatConversation.MessageInlineVideoView inlineVideoView;
    ChatUI.PlayIconView playIconView;
    ChatUI.AttachmentBorderView borderView;
    ChatUI.MessageAttachmentErrorView errorView;
    ChatConversation.MediaAttachmentNeedsResolvingView needsResolvingView;
    ChatConversation.MessageAttachmentLoadingView loadingView;
    Swift.Bool showsPlayIcon;
    Swift.Bool hidesPlayButton;
    ChatUI.MessageSurfaceStyle surfaceStyle;
    ChatAttachmentViewer.AttachmentVideoPlayerProviding ? videoPlayerProvider;
    ChatUI.AttachmentMediaService ? attachmentMediaService;
    nominal type descriptor for Combine.AnyCancellable ? thumbnailRequest;
    ChatUtilities.AttachmentMediaLoadCoordinator mediaLoadCoordinator;
    ChatModelsCore.AttachmentID ? playableAttachmentID;
    Swift.Bool isGif;
    XVideo.AutoplayManager ? activeAutoplayManager;
    ChatConversation.AttachmentMediaStateObserver mediaStateObserver;
    ChatUI.MediaFadeIn ? $__lazy_storage_$_mediaFadeIn;
}

@property (nonatomic, readonly) UIView *autoplayableView;
@property (nonatomic, readonly) long long autoplayableType;
@property (nonatomic) _Bool hidden;

/* instance methods */
- (void)didBecomeActiveAutoplayableWithManager:(id)manager;
- (void)willResignAsActiveAutoplayableWithManager:(id)manager;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (_Bool)isHidden;
- (void)layoutSubviews;

@end

#endif /* _TtC16ChatConversation26MessageAttachmentVideoView_h */
