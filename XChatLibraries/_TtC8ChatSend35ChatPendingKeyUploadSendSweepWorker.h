//
#ifndef _TtC8ChatSend35ChatPendingKeyUploadSendSweepWorker_h
#define _TtC8ChatSend35ChatPendingKeyUploadSendSweepWorker_h
@import Foundation;

@class ChatKeys.ChatPendingKeyUploadClearedStream, ChatSend.ChatOutboxQueueStream, ChatSend.ChatOutboxRestoreStream, ChatSync.ChatProjection, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSend.ChatPendingKeyUploadSendSweepWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatKeys.ChatPendingKeyUploadClearedStream pendingKeyUploadClearedStream;
    ChatSend.ChatOutboxQueueStream outboxQueueStream;
    ChatSend.ChatOutboxRestoreStream outboxRestoreStream;
    ChatSync.ChatProjection projection;
}

@end

#endif /* _TtC8ChatSend35ChatPendingKeyUploadSendSweepWorker_h */
