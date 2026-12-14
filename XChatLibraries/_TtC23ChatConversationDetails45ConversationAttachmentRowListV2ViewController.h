//
#ifndef _TtC23ChatConversationDetails45ConversationAttachmentRowListV2ViewController_h
#define _TtC23ChatConversationDetails45ConversationAttachmentRowListV2ViewController_h
@import Foundation;

@class ChatConversationDetails.AttachmentListCellActionHandler ?, ChatConversationDetails.AttachmentListTapActionPluginPoint, ChatConversationDetails.ConversationAttachmentCurrentTabStream, ChatConversationDetails.ConversationAttachmentListItem.ID ?, ChatConversationDetails.ConversationAttachmentListMediaStream, ChatConversationDetails.ConversationAttachmentLoadMoreStream, ChatConversationDetails.ConversationAttachmentLoadingFooterView, ChatConversationDetails.ConversationAttachmentPaginationStream, ChatConversationDetails.ConversationAttachmentTab, ChatConversationDetails.ConversationAttachmentTabEmptyStateView, ChatMessageComposer.MessageComposerSendCoordinating, ChatUI.ChatImageLoading, Swift.Bool, UIViewController, _$s11XFoundation17WorkerPluginPointCMn ChatConversationDetails.ConversationAttachmentListWorkerPluginContext, _$s13XDesignSystem9ListItemsCMn, _$sSD -> ChatConversationDetails.ConversationAttachmentListItem.ID ChatConversationDetails.ConversationAttachmentSenderAvatarView, _$sSD -> ChatConversationDetails.ConversationAttachmentListItem.ID ChatConversationDetails.ConversationAttachmentThumbnailView, _$sSa -> ChatConversationDetails.ConversationAttachmentListItem, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.ConversationAttachmentRowListV2ViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationAttachmentTab attachmentTab;
    ChatConversationDetails.ConversationAttachmentCurrentTabStream currentTabStream;
    ChatConversationDetails.ConversationAttachmentTabEmptyStateView emptyStateView;
    ChatUI.ChatImageLoading imageLoader;
    ChatConversationDetails.ConversationAttachmentListMediaStream itemsStream;
    nominal type descriptor for XDesignSystem.ListItems list;
    ChatConversationDetails.ConversationAttachmentLoadingFooterView loadingFooterView;
    ChatConversationDetails.ConversationAttachmentLoadMoreStream loadMoreStream;
    ChatMessageComposer.MessageComposerSendCoordinating messageComposerSendCoordinator;
    ChatConversationDetails.ConversationAttachmentPaginationStream paginationStream;
    ChatConversationDetails.AttachmentListTapActionPluginPoint tapActionPluginPoint;
    nominal type descriptor for XFoundation.WorkerPluginPoint ChatConversationDetails.ConversationAttachmentListWorkerPluginContext workerPluginPoint;
    ChatConversationDetails.AttachmentListCellActionHandler ? $__lazy_storage_$_cellActionHandler;
    Swift.Bool hasMore;
    Swift.Array -> ChatConversationDetails.ConversationAttachmentListItem items;
    ChatConversationDetails.ConversationAttachmentListItem.ID ? pendingOpenItemID;
    Swift.Dictionary -> ChatConversationDetails.ConversationAttachmentListItem.ID ChatConversationDetails.ConversationAttachmentSenderAvatarView senderAvatarViews;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    Swift.Dictionary -> ChatConversationDetails.ConversationAttachmentListItem.ID ChatConversationDetails.ConversationAttachmentThumbnailView thumbnailViews;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC23ChatConversationDetails45ConversationAttachmentRowListV2ViewController_h */
