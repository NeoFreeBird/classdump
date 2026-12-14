//
#ifndef _TtC9ChatEmail25EmailThreadPrefetchWorker_h
#define _TtC9ChatEmail25EmailThreadPrefetchWorker_h
@import Foundation;

@class ChatEmail.EmailInboxStateStream, ChatEmail.EmailRelayProviding, ChatEmail.EmailThreadDetailsStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatEmail.EmailThreadPrefetchWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailInboxStateStream inboxStateStream;
    ChatEmail.EmailRelayProviding relayProvider;
    ChatEmail.EmailThreadDetailsStream threadDetailsStream;
}

@end

#endif /* _TtC9ChatEmail25EmailThreadPrefetchWorker_h */
