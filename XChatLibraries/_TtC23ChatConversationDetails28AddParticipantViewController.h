//
#ifndef _TtC23ChatConversationDetails28AddParticipantViewController_h
#define _TtC23ChatConversationDetails28AddParticipantViewController_h
@import Foundation;

#include "_TtC12CallSharedUI37PeoplePickerTrayContentViewController.h"

@class ChatConversationDetails.AddParticipantViewModel, ChatModels.ChatToastActionTriggerStream, ChatUI.ChatUserAvatarViewCache, Swift.Bool, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.AddParticipantViewController : CallSharedUI.PeoplePickerTrayContentViewController { // (Swift)
    /* instance variables */
    ChatUI.ChatUserAvatarViewCache avatarViewCache;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    ChatConversationDetails.AddParticipantViewModel viewModel;
    Swift.Bool hasSelectedUsers;
    Swift.Bool isAdding;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC23ChatConversationDetails28AddParticipantViewController_h */
