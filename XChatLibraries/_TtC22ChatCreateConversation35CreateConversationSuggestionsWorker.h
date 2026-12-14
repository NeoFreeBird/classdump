//
#ifndef _TtC22ChatCreateConversation35CreateConversationSuggestionsWorker_h
#define _TtC22ChatCreateConversation35CreateConversationSuggestionsWorker_h
@import Foundation;

@class ChatCreateConversation.CreateConversationModeStream, ChatCreateConversation.CreateConversationSuggestionsStream, ChatUtilities.ChatUserSuggestionsProviding, _$s11XFoundation11AsyncWorkerCN;

@interface ChatCreateConversation.CreateConversationSuggestionsWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatCreateConversation.CreateConversationModeStream modeStream;
    ChatUtilities.ChatUserSuggestionsProviding suggestionsProvider;
    ChatCreateConversation.CreateConversationSuggestionsStream suggestionsStream;
}

@end

#endif /* _TtC22ChatCreateConversation35CreateConversationSuggestionsWorker_h */
