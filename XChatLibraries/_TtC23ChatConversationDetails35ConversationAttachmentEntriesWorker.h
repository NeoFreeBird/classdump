//
#ifndef _TtC23ChatConversationDetails35ConversationAttachmentEntriesWorker_h
#define _TtC23ChatConversationDetails35ConversationAttachmentEntriesWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationAttachmentEntriesStream, ChatConversationDetails.ConversationAttachmentPaginationStream, ChatSyncState.ChatAttachmentCategory, ChatSyncState.ChatConversationProviding, _$s11XFoundation11AsyncWorkerCN, _$s7Combine12AnyPublisherVMn _$sySD -> ChatConversationDetails.ConversationAttachmentEntriesWorker.Event _$sSiG _$ss5NeverOMn;

@interface ChatConversationDetails.ConversationAttachmentEntriesWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatAttachmentCategory category;
    ChatSyncState.ChatConversationProviding conversationProvider;
    ChatConversationDetails.ConversationAttachmentEntriesStream entriesStream;
    nominal type descriptor for Combine.AnyPublisher  empty-list Swift.Dictionary -> ChatConversationDetails.ConversationAttachmentEntriesWorker.Event _$sSiG nominal type descriptor for Swift.Never eventCounts;
    ChatConversationDetails.ConversationAttachmentPaginationStream paginationStream;
}

@end

#endif /* _TtC23ChatConversationDetails35ConversationAttachmentEntriesWorker_h */
