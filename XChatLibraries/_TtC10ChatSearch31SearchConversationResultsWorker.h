//
#ifndef _TtC10ChatSearch31SearchConversationResultsWorker_h
#define _TtC10ChatSearch31SearchConversationResultsWorker_h
@import Foundation;

@class ChatConversationList.ConversationActionPluginPointing, ChatModelsCore.UserID, ChatSearch.SearchConversationResultsStream, ChatSearch.SearchPopularConversationsStream, ChatSearch.SearchQueryStream, ChatSearch.SearchResultsListWorkerPluginContext, ChatSearch.SearchTypeaheadPeopleStream, ChatSyncState.ChatInboxProviding, ChatUtilities.ChatTypeaheadScriber, Swift.Bool, _$s11XFoundation13CombineWorkerCN;

@interface ChatSearch.SearchConversationResultsWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatConversationList.ConversationActionPluginPointing actionPluginPoint;
    ChatSearch.SearchResultsListWorkerPluginContext context;
    ChatSyncState.ChatInboxProviding inboxProvider;
    Swift.Bool isActivityRankingEnabled;
    Swift.Bool isTypeaheadEnabled;
    ChatModelsCore.UserID owner;
    ChatSearch.SearchPopularConversationsStream popularConversationsStream;
    ChatSearch.SearchConversationResultsStream searchConversationResultsStream;
    ChatSearch.SearchQueryStream searchQueryStream;
    ChatSearch.SearchTypeaheadPeopleStream typeaheadPeopleStream;
    ChatUtilities.ChatTypeaheadScriber typeaheadScriber;
}

@end

#endif /* _TtC10ChatSearch31SearchConversationResultsWorker_h */
