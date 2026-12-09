//
#ifndef _TtC9ChatEmail20EmailMailEventWorker_h
#define _TtC9ChatEmail20EmailMailEventWorker_h
@import Foundation;

@class ChatEmail.EmailInboxThreadChangeStream, ChatEmail.EmailRefreshTriggerStream, ChatEmail.EmailRelayProviding, _$s11XFoundation11AsyncWorkerCN;

@interface ChatEmail.EmailMailEventWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailRefreshTriggerStream refreshTriggerStream;
    ChatEmail.EmailRelayProviding relayProvider;
    ChatEmail.EmailInboxThreadChangeStream threadChangeStream;
}

@end

#endif /* _TtC9ChatEmail20EmailMailEventWorker_h */
