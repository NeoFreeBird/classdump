//
#ifndef _TtC9ChatEmail21EmailConversationView_h
#define _TtC9ChatEmail21EmailConversationView_h
@import Foundation;

@class ChatEmail.EmailConversationHeaderView, ChatEmail.EmailInboxEmptyStateView, Swift.Bool, UIView, _$sSo11UITableViewC, _$sSo13UILayoutGuideC, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewCSg;

@interface ChatEmail.EmailConversationView : UIView { // (Swift)
    /* instance variables */
    __C.UITableView tableView;
    __C.UIView? footerView;
    Swift.Bool isFooterHidden;
    ChatEmail.EmailInboxEmptyStateView emptyStateView;
    __C.UILayoutGuide footerLayoutGuide;
    ChatEmail.EmailConversationHeaderView headerView;
    __C.UIActivityIndicatorView loadingIndicatorView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9ChatEmail21EmailConversationView_h */
