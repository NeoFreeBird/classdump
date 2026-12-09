//
#ifndef _TtC9ChatEmail24EmailInboxViewController_h
#define _TtC9ChatEmail24EmailInboxViewController_h
@import Foundation;

#include "UITableViewDelegate-Protocol.h"

@class ChatEmail.EmailActionTriggerStream, ChatEmail.EmailAvatarImageLoader, ChatEmail.EmailConnectService, ChatEmail.EmailConnectionStream, ChatEmail.EmailConversationBuilder, ChatEmail.EmailInboxContent ?, ChatEmail.EmailInboxStateStream, ChatEmail.EmailInboxView ?, ChatEmail.EmailInboxWorkerPluginPoint, ChatEmail.EmailReadStateStream, ChatEmail.EmailRefreshTriggerStream, ChatUI.ChatColorProviding, UIViewController, _$s5UIKit29UITableViewDiffableDataSourceCMn _$sySiSSGSg, _$sSDySS ChatEmail.EmailThreadRowViewModel, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatEmail.EmailInboxViewController : UIViewController <UITableViewDelegate> { // (Swift)
    /* instance variables */
    ChatEmail.EmailInboxView ? $__lazy_storage_$_internalView;
    nominal type descriptor for UIKit.UITableViewDiffableDataSource _$sySiSSGSg $__lazy_storage_$_dataSource;
    ChatEmail.EmailActionTriggerStream actionTriggerStream;
    ChatEmail.EmailAvatarImageLoader avatarImageLoader;
    ChatUI.ChatColorProviding colorProvider;
    ChatEmail.EmailConnectService connectService;
    ChatEmail.EmailConnectionStream connectionStream;
    ChatEmail.EmailConversationBuilder conversationBuilder;
    ChatEmail.EmailInboxStateStream inboxStateStream;
    ChatEmail.EmailInboxWorkerPluginPoint inboxWorkerPluginPoint;
    ChatEmail.EmailReadStateStream readStateStream;
    ChatEmail.EmailRefreshTriggerStream refreshTriggerStream;
    ChatEmail.EmailInboxContent ? content;
    Swift.Dictionary empty-list Swift.String ChatEmail.EmailThreadRowViewModel rowsByID;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)tableView:(id)view didSelectRowAtIndexPath:(id)path;
- (void)scrollViewDidScroll:(id)scroll;
- (id)tableView:(id)view leadingSwipeActionsConfigurationForRowAtIndexPath:(id)path;
- (id)tableView:(id)view contextMenuConfigurationForRowAtIndexPath:(id)path point:(struct CGPoint { double x0; double x1; })point;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC9ChatEmail24EmailInboxViewController_h */
