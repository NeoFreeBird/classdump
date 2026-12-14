//
#ifndef _TtC9ChatEmail20EmailReplySendWorker_h
#define _TtC9ChatEmail20EmailReplySendWorker_h
@import Foundation;

@class ChatEmail.EmailActionTriggerStream, ChatEmail.EmailOutgoingReplyStream, ChatEmail.EmailRefreshTriggerStream, ChatEmail.EmailReplySending, ChatEmail.EmailScribing, ChatEmail.EmailThread, ChatEmail.EmailThreadDetailsStream, ChatUtilities.UnfairLock, _$s11XFoundation11AsyncWorkerCN, _$sSS, _$sScTyyt _$ss5NeverOMn ?;

@interface ChatEmail.EmailReplySendWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailActionTriggerStream actionTriggerStream;
    Swift.String conversationID;
    ChatEmail.EmailOutgoingReplyStream outgoingReplyStream;
    ChatEmail.EmailReplySending replySender;
    ChatEmail.EmailScribing scriber;
    ChatUtilities.UnfairLock sendQueueLock;
    ChatEmail.EmailThread thread;
    ChatEmail.EmailThreadDetailsStream threadDetailsStream;
    ChatEmail.EmailRefreshTriggerStream threadRefreshTriggerStream;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? latestSendTask;
}

@end

#endif /* _TtC9ChatEmail20EmailReplySendWorker_h */
