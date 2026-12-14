//
#ifndef _TtC20ChatConversationList34ConversationListAvatarPresenceView_h
#define _TtC20ChatConversationList34ConversationListAvatarPresenceView_h
@import Foundation;

@class ChatConversationList.ConversationAvatarPresence ?, ChatModels.ChatAvatarShape, UIView, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatConversationList.ConversationListAvatarPresenceView : UIView { // (Swift)
    /* instance variables */
    ChatConversationList.ConversationAvatarPresence ? presence;
    ChatModels.ChatAvatarShape shape;
    __C.UIView liveBadgeView;
    __C.UILabel liveLabel;
    __C.UIView ringView;
    __C.UIImageView spaceBadgeView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC20ChatConversationList34ConversationListAvatarPresenceView_h */
