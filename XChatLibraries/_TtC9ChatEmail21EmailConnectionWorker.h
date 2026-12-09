//
#ifndef _TtC9ChatEmail21EmailConnectionWorker_h
#define _TtC9ChatEmail21EmailConnectionWorker_h
@import Foundation;

@class ChatEmail.EmailConnectionStream, ChatEmail.EmailRefreshTriggerStream, ChatEmail.EmailRelayProviding, _$s11XFoundation11AsyncWorkerCN;

@interface ChatEmail.EmailConnectionWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailConnectionStream connectionStream;
    ChatEmail.EmailRefreshTriggerStream refreshTriggerStream;
    ChatEmail.EmailRelayProviding relayProvider;
}

@end

#endif /* _TtC9ChatEmail21EmailConnectionWorker_h */
