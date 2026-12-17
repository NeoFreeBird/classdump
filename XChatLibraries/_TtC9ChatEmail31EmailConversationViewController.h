//
#ifndef _TtC9ChatEmail31EmailConversationViewController_h
#define _TtC9ChatEmail31EmailConversationViewController_h
@import Foundation;

#include "UITableViewDelegate-Protocol.h"

@class ChatAttachmentViewer.AttachmentViewerBuilder, ChatConversationServices.ConversationNavigation, ChatEmail.EmailActionTriggerStream, ChatEmail.EmailAttachmentActionTriggerStream, ChatEmail.EmailAttachmentDownloadStream, ChatEmail.EmailAttachmentViewModel ?, ChatEmail.EmailAvatarImageLoader, ChatEmail.EmailComposeBuilder, ChatEmail.EmailConnectService, ChatEmail.EmailConnectionStream, ChatEmail.EmailConversationDetailsBuilder, ChatEmail.EmailConversationView ?, ChatEmail.EmailConversationVisibilityStream, ChatEmail.EmailConversationWorkerPluginPoint, ChatEmail.EmailInboxStateStream, ChatEmail.EmailMessageComposerBuilder, ChatEmail.EmailOutgoingReplyStream, ChatEmail.EmailRefreshTriggerStream, ChatEmail.EmailThread, ChatEmail.EmailThreadDetailsStream, ChatEmail.EmailThreadHistoryStream, ChatEmail.EmailThreadLoadStateStream, ChatEmail.EmailThreadPagination, ChatEmail.EmailThreadReadBoundary, ChatEmail.EmailThreadReadBoundaryStream, ChatFeatureSwitches.ChatFeatures, ChatModels.ChatToastActionTriggerStream, ChatModelsCore.ChatBaseUser ?, ChatUI.AvatarTitlePillView ?, ChatUI.ChatColorProviding, ChatUI.ChatNavigationStackFactory, ChatUI.MessageURLDisplay, Swift.Bool, UIViewController, _$s5UIKit29UITableViewDiffableDataSourceCMn _$sySiSSGSg, _$sSDySS ChatEmail.EmailConversationItem, _$sSS, _$sSSSg, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo16UIViewControllerCSg, __C.CGRect ?;

@interface ChatEmail.EmailConversationViewController : UIViewController <UITableViewDelegate> { // (Swift)
    /* instance variables */
    ChatEmail.EmailConversationView ? $__lazy_storage_$_internalView;
    nominal type descriptor for UIKit.UITableViewDiffableDataSource _$sySiSSGSg $__lazy_storage_$_dataSource;
    ChatUI.AvatarTitlePillView ? $__lazy_storage_$_titleView;
    __C.UIViewController? $__lazy_storage_$_messageComposerViewController;
    ChatEmail.EmailActionTriggerStream actionTriggerStream;
    ChatEmail.EmailAttachmentActionTriggerStream attachmentActionTriggerStream;
    ChatEmail.EmailAttachmentDownloadStream attachmentDownloadStream;
    ChatAttachmentViewer.AttachmentViewerBuilder attachmentViewerBuilder;
    ChatEmail.EmailAvatarImageLoader avatarImageLoader;
    ChatFeatureSwitches.ChatFeatures chatFeatures;
    ChatUI.ChatColorProviding colorProvider;
    ChatEmail.EmailComposeBuilder composeBuilder;
    ChatEmail.EmailConnectionStream connectionStream;
    ChatEmail.EmailConnectService connectService;
    Swift.String conversationID;
    ChatEmail.EmailConversationDetailsBuilder conversationDetailsBuilder;
    ChatConversationServices.ConversationNavigation conversationNavigation;
    ChatEmail.EmailConversationWorkerPluginPoint conversationWorkerPluginPoint;
    ChatEmail.EmailInboxStateStream inboxStateStream;
    ChatEmail.EmailMessageComposerBuilder messageComposerBuilder;
    ChatUI.ChatNavigationStackFactory navigationStackFactory;
    ChatEmail.EmailOutgoingReplyStream outgoingReplyStream;
    ChatEmail.EmailThread thread;
    ChatEmail.EmailThreadDetailsStream threadDetailsStream;
    ChatEmail.EmailThreadHistoryStream threadHistoryStream;
    ChatEmail.EmailThreadLoadStateStream threadLoadStateStream;
    ChatEmail.EmailThreadReadBoundaryStream threadReadBoundaryStream;
    ChatEmail.EmailRefreshTriggerStream threadRefreshTriggerStream;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    ChatUI.MessageURLDisplay urlDisplay;
    ChatEmail.EmailConversationVisibilityStream visibilityStream;
    ChatModelsCore.ChatBaseUser ? xUser;
    Swift.Bool hasScrolledToBottom;
    Swift.Bool isApplicationActive;
    Swift.Bool isComposerHidden;
    Swift.Bool isPinnedToBottom;
    Swift.Bool isViewAppeared;
    Swift.Dictionary empty-list Swift.String ChatEmail.EmailConversationItem itemsByID;
    ChatEmail.EmailThreadPagination pagination;
    ChatEmail.EmailAttachmentViewModel ? pendingAttachment;
    Swift.Bool opensToNewMessagesDivider;
    __C.CGRect ? quickComposerFrame;
    ChatEmail.EmailThreadReadBoundary readBoundary;
    Swift.String? requestedOlderMessagesCursor;
    Swift.Bool scrollsToBottomOnNextApply;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)scrollViewDidScrollToTop:(id)top;
- (id)tableView:(id)view contextMenuConfigurationForRowAtIndexPath:(id)path point:(struct CGPoint { double x0; double x1; })point;
- (id)tableView:(id)view previewForHighlightingContextMenuWithConfiguration:(id)configuration;
- (id)tableView:(id)view previewForDismissingContextMenuWithConfiguration:(id)configuration;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (void)viewSafeAreaInsetsDidChange;
- (void)traitCollectionDidChange:(id)change;
- (void)didTapTitle;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC9ChatEmail31EmailConversationViewController_h */
