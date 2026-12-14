//
#ifndef _TtC6ChatUI25MessageAttachmentFileView_h
#define _TtC6ChatUI25MessageAttachmentFileView_h
@import Foundation;

@class ChatUI.AttachmentLoadingIndicatorView, ChatUI.MessageSurfaceStyle, UIView, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatUI.MessageAttachmentFileView : UIView { // (Swift)
    /* instance variables */
    ChatUI.MessageSurfaceStyle surfaceStyle;
    __C.UIView containerView;
    __C.UIImageView iconView;
    ChatUI.AttachmentLoadingIndicatorView loadingIndicator;
    __C.UILabel nameLabel;
    __C.UILabel extensionLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC6ChatUI25MessageAttachmentFileView_h */
