//
#ifndef _TtC23ChatConversationDetails27GroupInviteV2ViewController_h
#define _TtC23ChatConversationDetails27GroupInviteV2ViewController_h
@import Foundation;

#include "_TtC23ChatConversationDetails27ChatThemeListViewController.h"

@class ChatConversationDetails.ConversationDetailsV2AvatarViewCache, ChatConversationDetails.GroupInviteV2ActionTriggerStream, ChatConversationDetails.GroupInviteV2ListItemPluginPoint, ChatConversationDetails.GroupInviteV2PresentationTriggerStream, ChatConversationDetails.GroupInviteV2StateStream, ChatConversationDetails.GroupInviteV2WorkerPluginPoint, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.GroupInviteV2ViewController : ChatConversationDetails.ChatThemeListViewController { // (Swift)
    /* instance variables */
    ChatConversationDetails.GroupInviteV2ActionTriggerStream actionTriggerStream;
    ChatConversationDetails.ConversationDetailsV2AvatarViewCache avatarViewCache;
    ChatConversationDetails.GroupInviteV2ListItemPluginPoint listItemPluginPoint;
    ChatConversationDetails.GroupInviteV2PresentationTriggerStream presentationTriggerStream;
    ChatConversationDetails.GroupInviteV2StateStream stateStream;
    ChatConversationDetails.GroupInviteV2WorkerPluginPoint workerPluginPoint;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;

@end

#endif /* _TtC23ChatConversationDetails27GroupInviteV2ViewController_h */
