//
#ifndef _TtC10ChatSearch27SearchTypeaheadPeopleWorker_h
#define _TtC10ChatSearch27SearchTypeaheadPeopleWorker_h
@import Foundation;

@class ChatSearch.SearchQueryStream, ChatSearch.SearchTypeaheadPeopleStream, ChatSyncState.ChatComposerProviding, ChatUtilities.ChatTypeaheadScriber, _$s11XFoundation13CombineWorkerCN, _$sSi;

@interface ChatSearch.SearchTypeaheadPeopleWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatComposerProviding composerProvider;
    ChatSearch.SearchQueryStream searchQueryStream;
    ChatSearch.SearchTypeaheadPeopleStream typeaheadPeopleStream;
    ChatUtilities.ChatTypeaheadScriber typeaheadScriber;
    Swift.Int typeaheadTimeoutMs;
}

@end

#endif /* _TtC10ChatSearch27SearchTypeaheadPeopleWorker_h */
