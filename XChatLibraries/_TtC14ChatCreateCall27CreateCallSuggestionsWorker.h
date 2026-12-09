//
#ifndef _TtC14ChatCreateCall27CreateCallSuggestionsWorker_h
#define _TtC14ChatCreateCall27CreateCallSuggestionsWorker_h
@import Foundation;

@class ChatCreateCall.CreateCallSuggestionsStream, ChatSyncState.ChatActionStream, ChatSyncState.ChatInboxProviding, _$s11XFoundation11AsyncWorkerCN, _$s7Combine12AnyPublisherVMn _$sySS _$ss5NeverOMn;

@interface ChatCreateCall.CreateCallSuggestionsWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.AnyPublisher  empty-list Swift.String nominal type descriptor for Swift.Never query;
    ChatCreateCall.CreateCallSuggestionsStream suggestionsStream;
    ChatSyncState.ChatActionStream actionStream;
    ChatSyncState.ChatInboxProviding inboxProvider;
}

@end

#endif /* _TtC14ChatCreateCall27CreateCallSuggestionsWorker_h */
