//
#ifndef _TtC9ChatEmail20EmailInboxLoadWorker_h
#define _TtC9ChatEmail20EmailInboxLoadWorker_h
@import Foundation;

@class ChatEmail.EmailActionTriggerStream, ChatEmail.EmailConnectionStream, ChatEmail.EmailInboxStateStream, ChatEmail.EmailInboxThreadChangeStream, ChatEmail.EmailRefreshTriggerStream, ChatEmail.EmailRelayProviding, ChatUtilities.UnfairLock, _$s11XFoundation11AsyncWorkerCN, _$sSa -> ChatEmail.EmailAccount ?, _$sSa -> ChatEmail.EmailInboxThreadChange ?, _$sSi;

@interface ChatEmail.EmailInboxLoadWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailActionTriggerStream actionTriggerStream;
    ChatEmail.EmailConnectionStream connectionStream;
    ChatUtilities.UnfairLock firstPageRequestLock;
    ChatEmail.EmailInboxStateStream inboxStateStream;
    ChatEmail.EmailRefreshTriggerStream refreshTriggerStream;
    ChatEmail.EmailRelayProviding relayProvider;
    ChatEmail.EmailInboxThreadChangeStream threadChangeStream;
    Swift.Array -> ChatEmail.EmailInboxThreadChange ? firstPageLoadChanges;
    Swift.Int latestFirstPageRequestID;
    Swift.Array -> ChatEmail.EmailAccount ? listedAccounts;
}

@end

#endif /* _TtC9ChatEmail20EmailInboxLoadWorker_h */
