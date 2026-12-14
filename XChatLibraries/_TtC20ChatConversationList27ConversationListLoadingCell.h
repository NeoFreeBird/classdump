//
#ifndef _TtC20ChatConversationList27ConversationListLoadingCell_h
#define _TtC20ChatConversationList27ConversationListLoadingCell_h
@import Foundation;

@class ChatConversationList.ConversationListShimmerRowView, UITableViewCell;

@interface ChatConversationList.ConversationListLoadingCell : UITableViewCell { // (Swift)
    /* instance variables */
    ChatConversationList.ConversationListShimmerRowView shimmerRowView;
}

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC20ChatConversationList27ConversationListLoadingCell_h */
