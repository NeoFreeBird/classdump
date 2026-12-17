//
#ifndef _TtC9ChatEmail21EmailThreadLoadWorker_h
#define _TtC9ChatEmail21EmailThreadLoadWorker_h
@import Foundation;

@class ChatEmail.EmailActionTriggerStream, ChatEmail.EmailConnectionStream, ChatEmail.EmailRefreshTriggerStream, ChatEmail.EmailRelayProviding, ChatEmail.EmailThreadDetailsStream, ChatEmail.EmailThreadHistoryStream, ChatEmail.EmailThreadLoadStateStream, _$s11XFoundation11AsyncWorkerCN, _$sSS;

@interface ChatEmail.EmailThreadLoadWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailActionTriggerStream actionTriggerStream;
    ChatEmail.EmailConnectionStream connectionStream;
    Swift.String conversationID;
    ChatEmail.EmailRelayProviding relayProvider;
    ChatEmail.EmailThreadDetailsStream threadDetailsStream;
    ChatEmail.EmailThreadHistoryStream threadHistoryStream;
    Swift.String threadID;
    ChatEmail.EmailThreadLoadStateStream threadLoadStateStream;
    ChatEmail.EmailRefreshTriggerStream threadRefreshTriggerStream;
}

@end

#endif /* _TtC9ChatEmail21EmailThreadLoadWorker_h */
