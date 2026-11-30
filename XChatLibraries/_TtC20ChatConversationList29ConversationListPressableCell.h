//
#ifndef _TtC20ChatConversationList29ConversationListPressableCell_h
#define _TtC20ChatConversationList29ConversationListPressableCell_h
@import Foundation;

@class ChatConversationList.SimultaneousGestureRecognizerDelegate, Swift.Bool, UITableViewCell, _$sSo28UILongPressGestureRecognizerC, _$sSo6UIViewC;

@interface ChatConversationList.ConversationListPressableCell : UITableViewCell { // (Swift)
    /* instance variables */
    Swift.Bool highlightsOnLongPress;
    __C.UIView pressBackgroundView;
    __C.UILongPressGestureRecognizer holdRecognizer;
    ChatConversationList.SimultaneousGestureRecognizerDelegate holdRecognizerDelegate;
}

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)setHighlighted:(_Bool)highlighted animated:(_Bool)animated;
- (void)setSelected:(_Bool)selected animated:(_Bool)animated;
- (void)holdDidChange;

@end

#endif /* _TtC20ChatConversationList29ConversationListPressableCell_h */
