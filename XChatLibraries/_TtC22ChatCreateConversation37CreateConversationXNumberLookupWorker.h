//
#ifndef _TtC22ChatCreateConversation37CreateConversationXNumberLookupWorker_h
#define _TtC22ChatCreateConversation37CreateConversationXNumberLookupWorker_h
@import Foundation;

@class ChatCreateConversation.CreateConversationXNumberLookupRequestStream, ChatCreateConversation.CreateConversationXNumberLookupStream, ChatUtilities.ChatNumberProviding, _$s11XFoundation11AsyncWorkerCN;

@interface ChatCreateConversation.CreateConversationXNumberLookupWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatUtilities.ChatNumberProviding numberProvider;
    ChatCreateConversation.CreateConversationXNumberLookupRequestStream xNumberLookupRequestStream;
    ChatCreateConversation.CreateConversationXNumberLookupStream xNumberLookupStream;
}

@end

#endif /* _TtC22ChatCreateConversation37CreateConversationXNumberLookupWorker_h */
