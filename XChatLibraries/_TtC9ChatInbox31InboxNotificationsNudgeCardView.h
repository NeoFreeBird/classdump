//
#ifndef _TtC9ChatInbox31InboxNotificationsNudgeCardView_h
#define _TtC9ChatInbox31InboxNotificationsNudgeCardView_h
@import Foundation;

@class ChatUI.ConversationAvatarView, UIView, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatInbox.InboxNotificationsNudgeCardView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView appIconView;
    ChatUI.ConversationAvatarView avatarView;
    __C.UIImageView badgeIconView;
    __C.UIView badgeView;
    __C.UIView contentView;
    __C.UILabel messageLabel;
    __C.UILabel nameLabel;
    __C.UIImageView placeholderAvatarView;
    __C.UILabel timestampLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9ChatInbox31InboxNotificationsNudgeCardView_h */
