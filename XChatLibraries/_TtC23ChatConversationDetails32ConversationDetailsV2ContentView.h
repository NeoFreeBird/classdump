//
#ifndef _TtC23ChatConversationDetails32ConversationDetailsV2ContentView_h
#define _TtC23ChatConversationDetails32ConversationDetailsV2ContentView_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsV2HeaderView, UIScrollView, _$s13XDesignSystem9ListItemsCMn;

@interface ChatConversationDetails.ConversationDetailsV2ContentView : UIScrollView { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsV2HeaderView headerView;
    nominal type descriptor for XDesignSystem.ListItems list;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)adjustedContentInsetDidChange;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC23ChatConversationDetails32ConversationDetailsV2ContentView_h */
