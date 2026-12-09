//
#ifndef _TtC10ChatSearch25SearchCallListStateWorker_h
#define _TtC10ChatSearch25SearchCallListStateWorker_h
@import Foundation;

@class ChatConversationList.ConversationListStateStream, ChatCreateCall.CreateCallSuggestionsStream, ChatModels.ConversationCallActionTriggerStream, ChatSearch.SearchQueryStream, ChatSearch.SearchResultsListWorkerPluginContext, _$s11XFoundation13CombineWorkerCN;

@interface ChatSearch.SearchCallListStateWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatCreateCall.CreateCallSuggestionsStream callSuggestionsStream;
    ChatSearch.SearchResultsListWorkerPluginContext context;
    ChatModels.ConversationCallActionTriggerStream conversationCallActionTriggerStream;
    ChatConversationList.ConversationListStateStream listStateStream;
    ChatSearch.SearchQueryStream searchQueryStream;
}

@end

#endif /* _TtC10ChatSearch25SearchCallListStateWorker_h */
