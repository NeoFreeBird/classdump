//
#ifndef _TtC9ChatEmail14EmailInboxView_h
#define _TtC9ChatEmail14EmailInboxView_h
@import Foundation;

@class ChatConversationList.ConversationListShimmerView, ChatEmail.EmailInboxEmptyStateView, ChatEmail.EmailInboxPageFooterView, UIView, _$sSo11UITableViewC, _$sSo16UIRefreshControlC;

@interface ChatEmail.EmailInboxView : UIView { // (Swift)
    /* instance variables */
    ChatEmail.EmailInboxPageFooterView pageFooterView;
    __C.UIRefreshControl refreshControl;
    __C.UITableView tableView;
    ChatEmail.EmailInboxEmptyStateView emptyStateView;
    ChatConversationList.ConversationListShimmerView loadingShimmerView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC9ChatEmail14EmailInboxView_h */
