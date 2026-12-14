//
#ifndef _TtC16ChatConversation24ForwardSheetSearchWorker_h
#define _TtC16ChatConversation24ForwardSheetSearchWorker_h
@import Foundation;

@class ChatConversation.MessageForwardSheetEligibilityStream, ChatConversationList.ConversationListStateStream, ChatGrokBot.GrokBotsInboxEntriesStream, ChatModelsCore.ConversationID ?, ChatModelsCore.UserID, ChatSearch.SearchQueryStream, ChatSyncState.ChatInboxProviding, ChatUtilities.ChatTypeaheadScriber, ChatUtilities.ShareSuggestionProvider, _$s11XFoundation11AsyncWorkerCN, _$sSSSg;

@interface ChatConversation.ForwardSheetSearchWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatConversation.MessageForwardSheetEligibilityStream eligibilityStream;
    Swift.String? excludedAgentID;
    ChatGrokBot.GrokBotsInboxEntriesStream grokBotsInboxEntriesStream;
    ChatConversationList.ConversationListStateStream listStateStream;
    ChatModelsCore.UserID owner;
    ChatSearch.SearchQueryStream searchQueryStream;
    ChatModelsCore.ConversationID ? sourceConversationID;
    ChatUtilities.ShareSuggestionProvider suggestionProvider;
    ChatSyncState.ChatInboxProviding inboxProvider;
    ChatUtilities.ChatTypeaheadScriber typeaheadScriber;
}

@end

#endif /* _TtC16ChatConversation24ForwardSheetSearchWorker_h */
