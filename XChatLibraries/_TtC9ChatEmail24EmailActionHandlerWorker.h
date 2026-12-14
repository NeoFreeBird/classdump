//
#ifndef _TtC9ChatEmail24EmailActionHandlerWorker_h
#define _TtC9ChatEmail24EmailActionHandlerWorker_h
@import Foundation;

@class ChatEmail.EmailAccountFilterStream, ChatEmail.EmailActionHandlerWorker.State, ChatEmail.EmailActionTriggerStream, ChatEmail.EmailInboxStateStream, ChatEmail.EmailReadStateStream, ChatEmail.EmailRefreshTriggerStream, ChatEmail.EmailRelayProviding, ChatUtilities.UnfairLock, _$s11XFoundation11AsyncWorkerCN, _$sSi;

@interface ChatEmail.EmailActionHandlerWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailAccountFilterStream accountFilterStream;
    ChatEmail.EmailActionTriggerStream actionTriggerStream;
    ChatEmail.EmailInboxStateStream inboxStateStream;
    ChatUtilities.UnfairLock lock;
    ChatUtilities.UnfairLock publishLock;
    ChatEmail.EmailReadStateStream readStateStream;
    ChatEmail.EmailRefreshTriggerStream refreshTriggerStream;
    ChatEmail.EmailRelayProviding relayProvider;
    Swift.Int lastPublishedVersion;
    ChatEmail.EmailActionHandlerWorker.State state;
}

@end

#endif /* _TtC9ChatEmail24EmailActionHandlerWorker_h */
