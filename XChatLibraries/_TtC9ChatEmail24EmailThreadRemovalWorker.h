//
#ifndef _TtC9ChatEmail24EmailThreadRemovalWorker_h
#define _TtC9ChatEmail24EmailThreadRemovalWorker_h
@import Foundation;

@class ChatEmail.EmailActionTriggerStream, ChatEmail.EmailInboxStateStream, ChatEmail.EmailRelayProviding, ChatEmail.EmailRemovedThreadsStream, ChatEmail.EmailScribing, ChatEmail.EmailThreadRemovals, ChatModels.ChatToastActionTriggerStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatEmail.EmailThreadRemovalWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailActionTriggerStream actionTriggerStream;
    ChatEmail.EmailInboxStateStream inboxStateStream;
    ChatEmail.EmailRelayProviding relayProvider;
    ChatEmail.EmailRemovedThreadsStream removedThreadsStream;
    ChatEmail.EmailScribing scriber;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    ChatEmail.EmailThreadRemovals removals;
}

@end

#endif /* _TtC9ChatEmail24EmailThreadRemovalWorker_h */
