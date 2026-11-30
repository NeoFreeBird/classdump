//
#ifndef _TtC20ChatConversationList30ConversationListHeaderItemCell_h
#define _TtC20ChatConversationList30ConversationListHeaderItemCell_h
@import Foundation;

@class ChatConversationList.ConversationListHeaderItemViewModel.Style ?, ChatConversationList.ExpandedHitButton, UITableViewCell, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface ChatConversationList.ConversationListHeaderItemCell : UITableViewCell { // (Swift)
    /* instance variables */
    __C.UIImageView iconView;
    __C.UILabel titleLabel;
    __C.UILabel messageLabel;
    __C.UIView dividerView;
    ChatConversationList.ExpandedHitButton trailingActionButton;
    ChatConversationList.ConversationListHeaderItemViewModel.Style ? headerStyle;
    (() -> ())? trailingActionHandler;
}

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)prepareForReuse;
- (void)layoutSubviews;
- (void)handleTrailingActionTap;

@end

#endif /* _TtC20ChatConversationList30ConversationListHeaderItemCell_h */
