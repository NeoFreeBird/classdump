//
#ifndef _TtC8ChatSend32ChatInboxRestoredSendSweepWorker_h
#define _TtC8ChatSend32ChatInboxRestoredSendSweepWorker_h
@import Foundation;

@class ChatSend.ChatOutboxQueueStream, ChatSend.ChatOutboxRestoreStream, ChatSync.ChatProjection, ChatSyncState.ChatInboxStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSend.ChatInboxRestoredSendSweepWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatInboxStream inboxStream;
    ChatSend.ChatOutboxQueueStream outboxQueueStream;
    ChatSend.ChatOutboxRestoreStream outboxRestoreStream;
    ChatSync.ChatProjection projection;
}

@end

#endif /* _TtC8ChatSend32ChatInboxRestoredSendSweepWorker_h */
