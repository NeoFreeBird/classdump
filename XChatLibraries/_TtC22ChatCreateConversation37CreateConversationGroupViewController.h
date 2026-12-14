//
#ifndef _TtC22ChatCreateConversation37CreateConversationGroupViewController_h
#define _TtC22ChatCreateConversation37CreateConversationGroupViewController_h
@import Foundation;

@class ChatCreateConversation.CreateConversationAvatarViewCache, ChatCreateConversation.CreateConversationGroupCreationRequestStream, ChatCreateConversation.CreateConversationGroupCreationState, ChatCreateConversation.CreateConversationGroupCreationStateStream, ChatCreateConversation.CreateConversationGroupNameBuilder, ChatCreateConversation.CreateConversationGroupNameStream, ChatCreateConversation.CreateConversationGroupWorkerPluginPoint, ChatCreateConversation.CreateConversationListener ?, ChatCreateConversation.CreateConversationQueryStream, ChatCreateConversation.CreateConversationSelectedUsersStream, ChatCreateConversation.CreateConversationSelectedUsersView, ChatCreateConversation.CreateConversationSuggestionClickStream, ChatCreateConversation.CreateConversationSuggestionsStream, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$sSSSg, _$sSa -> ChatModelsCore.ChatUser, _$sSa -> ChatUtilities.ChatUserSuggestion, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatCreateConversation.CreateConversationGroupViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    ChatCreateConversation.CreateConversationAvatarViewCache avatarViewCache;
    ChatCreateConversation.CreateConversationGroupCreationRequestStream groupCreationRequestStream;
    ChatCreateConversation.CreateConversationGroupCreationStateStream groupCreationStateStream;
    ChatCreateConversation.CreateConversationGroupNameBuilder groupNameBuilder;
    ChatCreateConversation.CreateConversationGroupNameStream groupNameStream;
    ChatCreateConversation.CreateConversationListener ? listener;
    ChatCreateConversation.CreateConversationQueryStream queryStream;
    ChatCreateConversation.CreateConversationSelectedUsersStream selectedUsersStream;
    ChatCreateConversation.CreateConversationSelectedUsersView selectedUsersView;
    ChatCreateConversation.CreateConversationSuggestionClickStream suggestionClickStream;
    ChatCreateConversation.CreateConversationSuggestionsStream suggestionsStream;
    ChatCreateConversation.CreateConversationGroupWorkerPluginPoint workerPluginPoint;
    nominal type descriptor for XDesignSystem.Input searchInput;
    ChatCreateConversation.CreateConversationGroupCreationState groupCreationState;
    Swift.String? groupName;
    Swift.Array -> ChatModelsCore.ChatUser selectedUsers;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    Swift.Array -> ChatUtilities.ChatUserSuggestion suggestions;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC22ChatCreateConversation37CreateConversationGroupViewController_h */
