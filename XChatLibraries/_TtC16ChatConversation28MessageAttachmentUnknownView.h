//
#ifndef _TtC16ChatConversation28MessageAttachmentUnknownView_h
#define _TtC16ChatConversation28MessageAttachmentUnknownView_h
@import Foundation;

@class ChatUI.MessageSurfaceStyle, UIView, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatConversation.MessageAttachmentUnknownView : UIView { // (Swift)
    /* instance variables */
    ChatUI.MessageSurfaceStyle surfaceStyle;
    __C.UIView containerView;
    __C.UIImageView iconView;
    __C.UILabel nameLabel;
    __C.UILabel subtitleLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC16ChatConversation28MessageAttachmentUnknownView_h */
