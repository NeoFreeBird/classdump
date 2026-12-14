//
#ifndef _TtC22ChatCreateConversation47CreateConversationSuggestionsWithGrokBotsWorker_h
#define _TtC22ChatCreateConversation47CreateConversationSuggestionsWithGrokBotsWorker_h
@import Foundation;

@class ChatCreateConversation.CreateConversationModeStream, ChatCreateConversation.CreateConversationSuggestionsStream, ChatUtilities.ChatUserSuggestionsProviding, _$s11XFoundation11AsyncWorkerCN;

@interface ChatCreateConversation.CreateConversationSuggestionsWithGrokBotsWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatCreateConversation.CreateConversationModeStream modeStream;
    ChatUtilities.ChatUserSuggestionsProviding suggestionsProvider;
    ChatCreateConversation.CreateConversationSuggestionsStream suggestionsStream;
}

@end

#endif /* _TtC22ChatCreateConversation47CreateConversationSuggestionsWithGrokBotsWorker_h */
