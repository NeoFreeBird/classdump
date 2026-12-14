//
#ifndef _TtC22ChatCreateConversation34CreateConversationV2ViewController_h
#define _TtC22ChatCreateConversation34CreateConversationV2ViewController_h
@import Foundation;

@class ChatCreateConversation.CreateConversationAvatarViewCache, ChatCreateConversation.CreateConversationGrokBotSuggestionsStream, ChatCreateConversation.CreateConversationGroupBuilder, ChatCreateConversation.CreateConversationInviteBuilder, ChatCreateConversation.CreateConversationListener ?, ChatCreateConversation.CreateConversationQueryStream, ChatCreateConversation.CreateConversationSuggestionClickStream, ChatCreateConversation.CreateConversationSuggestionsStream, ChatCreateConversation.CreateConversationV2ViewController.Rows, ChatCreateConversation.CreateConversationV2WorkerPluginPoint, ChatCreateConversation.CreateConversationXNumberLookupRequestStream, ChatCreateConversation.CreateConversationXNumberLookupStream, ChatModelsCore.UserID, Swift.Bool, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$sSSSg, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatCreateConversation.CreateConversationV2ViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    ChatCreateConversation.CreateConversationAvatarViewCache avatarViewCache;
    ChatCreateConversation.CreateConversationGrokBotSuggestionsStream grokBotSuggestionsStream;
    ChatCreateConversation.CreateConversationGroupBuilder groupBuilder;
    ChatCreateConversation.CreateConversationInviteBuilder inviteBuilder;
    ChatCreateConversation.CreateConversationListener ? listener;
    ChatModelsCore.UserID owner;
    ChatCreateConversation.CreateConversationQueryStream queryStream;
    ChatCreateConversation.CreateConversationSuggestionClickStream suggestionClickStream;
    ChatCreateConversation.CreateConversationSuggestionsStream suggestionsStream;
    ChatCreateConversation.CreateConversationV2WorkerPluginPoint workerPluginPoint;
    ChatCreateConversation.CreateConversationXNumberLookupRequestStream xNumberLookupRequestStream;
    ChatCreateConversation.CreateConversationXNumberLookupStream xNumberLookupStream;
    nominal type descriptor for XDesignSystem.Input searchInput;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    ChatCreateConversation.CreateConversationV2ViewController.Rows rows;
    Swift.Bool hasFocusedSearchInput;
    Swift.String? pendingXNumber;
}

/* instance methods */
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;

@end

#endif /* _TtC22ChatCreateConversation34CreateConversationV2ViewController_h */
