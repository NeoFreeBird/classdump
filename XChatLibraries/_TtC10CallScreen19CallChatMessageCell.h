//
#ifndef _TtC10CallScreen19CallChatMessageCell_h
#define _TtC10CallScreen19CallChatMessageCell_h
@import Foundation;

@class CallScreen.CallChatMessageRow ?, CallUI.CallAvatarView, UICollectionViewCell, _$sSo6UIViewC, _$sSo7UILabelC;

@interface CallScreen.CallChatMessageCell : UICollectionViewCell { // (Swift)
    /* instance variables */
    __C.UILabel headerLabel;
    __C.UIView bubbleView;
    __C.UILabel textLabel;
    CallUI.CallAvatarView avatarView;
    __C.UILabel statusLabel;
    CallScreen.CallChatMessageRow ? row;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)prepareForReuse;

@end

#endif /* _TtC10CallScreen19CallChatMessageCell_h */
