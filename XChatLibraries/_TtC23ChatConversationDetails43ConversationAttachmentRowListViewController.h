//
#ifndef _TtC23ChatConversationDetails43ConversationAttachmentRowListViewController_h
#define _TtC23ChatConversationDetails43ConversationAttachmentRowListViewController_h
@import Foundation;

@class ChatConversationDetails.AttachmentListCellActionHandler ?, ChatConversationDetails.AttachmentListTapActionPluginPoint, ChatConversationDetails.ConversationAttachmentCurrentTabStream, ChatConversationDetails.ConversationAttachmentListItem.ID ?, ChatConversationDetails.ConversationAttachmentListMediaStream, ChatConversationDetails.ConversationAttachmentLoadMoreStream, ChatConversationDetails.ConversationAttachmentPaginationStream, ChatConversationDetails.ConversationAttachmentTab, ChatConversationDetails.ConversationChatThemeStream, ChatMessageComposer.MessageComposerSendCoordinating, ChatUI.ChatImageLoading, ChatUI.MessageSurfaceStyle, Swift.Bool, UICollectionViewController, _$s11XFoundation17WorkerPluginPointCMn ChatConversationDetails.ConversationAttachmentListWorkerPluginContext, _$s5UIKit34UICollectionViewDiffableDataSourceCMn _$sySi ChatConversationDetails.ConversationAttachmentListItem ?, _$sSa -> ChatConversationDetails.ConversationAttachmentListItem, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.ConversationAttachmentRowListViewController : UICollectionViewController { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationAttachmentTab attachmentTab;
    ChatConversationDetails.ConversationChatThemeStream conversationChatThemeStream;
    ChatConversationDetails.ConversationAttachmentCurrentTabStream currentTabStream;
    ChatUI.ChatImageLoading imageLoader;
    ChatConversationDetails.ConversationAttachmentListMediaStream itemsStream;
    ChatConversationDetails.ConversationAttachmentLoadMoreStream loadMoreStream;
    ChatMessageComposer.MessageComposerSendCoordinating messageComposerSendCoordinator;
    ChatConversationDetails.ConversationAttachmentPaginationStream paginationStream;
    ChatConversationDetails.AttachmentListTapActionPluginPoint tapActionPluginPoint;
    nominal type descriptor for XFoundation.WorkerPluginPoint ChatConversationDetails.ConversationAttachmentListWorkerPluginContext workerPluginPoint;
    ChatConversationDetails.AttachmentListCellActionHandler ? $__lazy_storage_$_cellActionHandler;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource  empty-list Swift.Int ChatConversationDetails.ConversationAttachmentListItem ? dataSource;
    Swift.Bool hasMore;
    Swift.Array -> ChatConversationDetails.ConversationAttachmentListItem items;
    ChatConversationDetails.ConversationAttachmentListItem.ID ? pendingOpenItemID;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    ChatUI.MessageSurfaceStyle surfaceStyle;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)scrollViewDidScroll:(id)scroll;
- (void)collectionView:(id)view didSelectItemAtIndexPath:(id)path;
- (id)initWithCollectionViewLayout:(id)layout;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC23ChatConversationDetails43ConversationAttachmentRowListViewController_h */
