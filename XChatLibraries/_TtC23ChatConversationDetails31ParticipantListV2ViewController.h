//
#ifndef _TtC23ChatConversationDetails31ParticipantListV2ViewController_h
#define _TtC23ChatConversationDetails31ParticipantListV2ViewController_h
@import Foundation;

#include "UISearchBarDelegate-Protocol.h"
#include "UISearchResultsUpdating-Protocol.h"
#include "_TtC23ChatConversationDetails27ChatThemeListViewController.h"

@class ChatConversationDetails.ConversationDetailsV2AvatarViewCache, ChatConversationDetails.ConversationParticipantListSearchBar, ChatConversationDetails.ParticipantListV2ListItemPluginPoint, ChatConversationDetails.ParticipantListV2SearchTextStream, ChatConversationDetails.ParticipantListV2StateStream, ChatConversationDetails.ParticipantListV2WorkerPluginPoint, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo18UISearchControllerCSg;

@interface ChatConversationDetails.ParticipantListV2ViewController : ChatConversationDetails.ChatThemeListViewController <UISearchBarDelegate, UISearchResultsUpdating> { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsV2AvatarViewCache avatarViewCache;
    ChatConversationDetails.ParticipantListV2ListItemPluginPoint listItemPluginPoint;
    ChatConversationDetails.ConversationParticipantListSearchBar searchBar;
    ChatConversationDetails.ParticipantListV2SearchTextStream searchTextStream;
    ChatConversationDetails.ParticipantListV2StateStream stateStream;
    ChatConversationDetails.ParticipantListV2WorkerPluginPoint workerPluginPoint;
    __C.UISearchController? $__lazy_storage_$_searchController;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (_Bool)searchBarShouldBeginEditing:(id)editing;
- (_Bool)searchBarShouldEndEditing:(id)editing;
- (void)updateSearchResultsForSearchController:(id)controller;
- (void)dealloc;
- (void)viewDidLoad;

@end

#endif /* _TtC23ChatConversationDetails31ParticipantListV2ViewController_h */
