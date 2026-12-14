//
#ifndef _TtC20ChatConversationList28ConversationListInfoItemCell_h
#define _TtC20ChatConversationList28ConversationListInfoItemCell_h
@import Foundation;

#include "_TtC20ChatConversationList29ConversationListPressableCell.h"

@class ChatConversationList.ConversationListInfoItemViewModel ?, _$sSSSg, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo6UIViewCSg, _$sSo7UILabelC;

@interface ChatConversationList.ConversationListInfoItemCell : ChatConversationList.ConversationListPressableCell { // (Swift)
    /* instance variables */
    __C.UIView iconBackgroundView;
    __C.UIImageView iconImageView;
    __C.UILabel titleLabel;
    __C.UIImageView badgeImageView;
    __C.UILabel subtitleLabel;
    __C.UILabel timestampLabel;
    __C.UIView unreadDotView;
    __C.UIImageView chevronImageView;
    ChatConversationList.ConversationListInfoItemViewModel ? viewModel;
    __C.UIView? customView;
    Swift.String? customViewID;
}

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC20ChatConversationList28ConversationListInfoItemCell_h */
