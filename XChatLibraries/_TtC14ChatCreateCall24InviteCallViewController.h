//
#ifndef _TtC14ChatCreateCall24InviteCallViewController_h
#define _TtC14ChatCreateCall24InviteCallViewController_h
@import Foundation;

#include "_TtC12CallSharedUI37PeoplePickerTrayContentViewController.h"

@class CallModels.CallInviteListening ?, CallModels.CallUserID, ChatCreateCall.CreateCallQueryStream, ChatCreateCall.CreateCallSuggestionsStream, ChatCreateCall.CreateCallWorkerPluginPoint, ChatUI.ChatUserAvatarViewCache, _$sSS, _$sSa -> ChatCreateCall.InviteCallCandidate, _$sSh -> CallModels.CallUserID, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatCreateCall.InviteCallViewController : CallSharedUI.PeoplePickerTrayContentViewController { // (Swift)
    /* instance variables */
    ChatUI.ChatUserAvatarViewCache avatarViewCache;
    Swift.Set -> CallModels.CallUserID excludedUserIDs;
    CallModels.CallInviteListening ? listener;
    CallModels.CallUserID owner;
    ChatCreateCall.CreateCallQueryStream queryStream;
    ChatCreateCall.CreateCallSuggestionsStream suggestionsStream;
    ChatCreateCall.CreateCallWorkerPluginPoint workerPluginPoint;
    Swift.Array -> ChatCreateCall.InviteCallCandidate candidates;
    Swift.String candidatesQuery;
    Swift.Array -> ChatCreateCall.InviteCallCandidate selectedCandidates;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC14ChatCreateCall24InviteCallViewController_h */
