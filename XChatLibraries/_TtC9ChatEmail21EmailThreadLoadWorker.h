//
#ifndef _TtC9ChatEmail21EmailThreadLoadWorker_h
#define _TtC9ChatEmail21EmailThreadLoadWorker_h
@import Foundation;

@class ChatEmail.EmailConnectionStream, ChatEmail.EmailRefreshTriggerStream, ChatEmail.EmailRelayProviding, ChatEmail.EmailThreadDetailsStream, ChatEmail.EmailThreadLoadStateStream, _$s11XFoundation11AsyncWorkerCN, _$sSS;

@interface ChatEmail.EmailThreadLoadWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailConnectionStream connectionStream;
    ChatEmail.EmailRelayProviding relayProvider;
    ChatEmail.EmailThreadDetailsStream threadDetailsStream;
    Swift.String threadID;
    ChatEmail.EmailThreadLoadStateStream threadLoadStateStream;
    ChatEmail.EmailRefreshTriggerStream threadRefreshTriggerStream;
}

@end

#endif /* _TtC9ChatEmail21EmailThreadLoadWorker_h */
