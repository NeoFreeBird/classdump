//
#ifndef _TtC20ChatConversationList30ConversationListActionItemCell_h
#define _TtC20ChatConversationList30ConversationListActionItemCell_h
@import Foundation;

#include "_TtC20ChatConversationList29ConversationListPressableCell.h"

@class _$sSo23UIActivityIndicatorViewC, _$sSo7UILabelC;

@interface ChatConversationList.ConversationListActionItemCell : ChatConversationList.ConversationListPressableCell { // (Swift)
    /* instance variables */
    __C.UILabel titleLabel;
    __C.UIActivityIndicatorView activityIndicator;
}

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC20ChatConversationList30ConversationListActionItemCell_h */
