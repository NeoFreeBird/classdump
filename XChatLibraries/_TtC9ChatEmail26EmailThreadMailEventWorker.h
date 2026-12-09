//
#ifndef _TtC9ChatEmail26EmailThreadMailEventWorker_h
#define _TtC9ChatEmail26EmailThreadMailEventWorker_h
@import Foundation;

@class ChatEmail.EmailActionTriggerStream, ChatEmail.EmailConversationVisibilityStream, ChatEmail.EmailRefreshTriggerStream, ChatEmail.EmailRelayProviding, ChatEmail.EmailThreadDetailsStream, ChatEmail.EmailThreadLoadStateStream, _$s11XFoundation11AsyncWorkerCN, _$sSS;

@interface ChatEmail.EmailThreadMailEventWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailActionTriggerStream actionTriggerStream;
    ChatEmail.EmailRelayProviding relayProvider;
    ChatEmail.EmailThreadDetailsStream threadDetailsStream;
    Swift.String threadID;
    ChatEmail.EmailThreadLoadStateStream threadLoadStateStream;
    ChatEmail.EmailRefreshTriggerStream threadRefreshTriggerStream;
    ChatEmail.EmailConversationVisibilityStream visibilityStream;
}

@end

#endif /* _TtC9ChatEmail26EmailThreadMailEventWorker_h */
