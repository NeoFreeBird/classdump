//
#ifndef _TtC23ChatConversationDetails41ConversationAttachmentEagerDownloadWorker_h
#define _TtC23ChatConversationDetails41ConversationAttachmentEagerDownloadWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationAttachmentEntriesStream, ChatConversationDetails.ConversationAttachmentListContent, ChatModels.ConversationMetadataStream, ChatSyncState.ChatMediaDownloadQueue, _$s11XFoundation11AsyncWorkerCN;

@interface ChatConversationDetails.ConversationAttachmentEagerDownloadWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationAttachmentListContent content;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatSyncState.ChatMediaDownloadQueue downloadQueue;
    ChatConversationDetails.ConversationAttachmentEntriesStream entriesStream;
}

@end

#endif /* _TtC23ChatConversationDetails41ConversationAttachmentEagerDownloadWorker_h */
