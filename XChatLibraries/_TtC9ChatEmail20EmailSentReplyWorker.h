//
#ifndef _TtC9ChatEmail20EmailSentReplyWorker_h
#define _TtC9ChatEmail20EmailSentReplyWorker_h
@import Foundation;

@class ChatEmail.EmailInboxThreadChangeStream, ChatEmail.EmailOutgoingReplyStream, _$s11XFoundation11AsyncWorkerCN, _$sShySSG;

@interface ChatEmail.EmailSentReplyWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailOutgoingReplyStream outgoingReplyStream;
    ChatEmail.EmailInboxThreadChangeStream threadChangeStream;
    Swift.Set<Swift.String> appliedReplyIDs;
}

@end

#endif /* _TtC9ChatEmail20EmailSentReplyWorker_h */
