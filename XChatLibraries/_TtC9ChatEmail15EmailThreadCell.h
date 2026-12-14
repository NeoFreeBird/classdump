//
#ifndef _TtC9ChatEmail15EmailThreadCell_h
#define _TtC9ChatEmail15EmailThreadCell_h
@import Foundation;

#include "_TtC20ChatConversationList29ConversationListPressableCell.h"

@class ChatEmail.EmailThreadLabelsView, ChatEmail.EmailThreadRowViewModel ?, ChatUI.AffiliateBadgeView, ChatUI.ConversationAvatarView, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatEmail.EmailThreadCell : ChatConversationList.ConversationListPressableCell { // (Swift)
    /* instance variables */
    ChatUI.ConversationAvatarView avatarView;
    ChatUI.AffiliateBadgeView badgeView;
    ChatEmail.EmailThreadLabelsView labelsView;
    __C.UILabel nameLabel;
    __C.UILabel previewLabel;
    __C.UILabel subjectLabel;
    __C.UILabel timestampLabel;
    __C.UIView unreadDotView;
    ChatEmail.EmailThreadRowViewModel ? viewModel;
}

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (struct CGSize { double x0; double x1; })systemLayoutSizeFittingSize:(struct CGSize { double x0; double x1; })size withHorizontalFittingPriority:(float)priority verticalFittingPriority:(float)priority;

@end

#endif /* _TtC9ChatEmail15EmailThreadCell_h */
