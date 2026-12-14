//
#ifndef _TtC9ChatInbox25InboxAvatarPresenceWorker_h
#define _TtC9ChatInbox25InboxAvatarPresenceWorker_h
@import Foundation;

@class ChatInbox.InboxAvatarPresenceStream, ChatInbox.InboxVisibilityStream, ChatModelsCore.UserID, _$s11XFoundation11AsyncWorkerCN, _$s20TwitterActionService0bC0CMn, _$s7Combine18PassthroughSubjectCMn _$sySa -> ChatModelsCore.UserID _$sG _$ss5NeverOMn, _$sSD -> ChatModelsCore.ConversationID ChatConversationList.ConversationAvatarPresence, _$sSD -> ChatModelsCore.UserID ChatModelsCore.ConversationID, _$sSD -> ChatModelsCore.UserID _$s10Foundation4DateVMn, _$sSa -> ChatModelsCore.UserID, _$sSd;

@interface ChatInbox.InboxAvatarPresenceWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    nominal type descriptor for TwitterActionService.ActionService actionService;
    nominal type descriptor for Combine.PassthroughSubject  empty-list Swift.Array -> ChatModelsCore.UserID _$sG nominal type descriptor for Swift.Never fetchSubject;
    ChatInbox.InboxAvatarPresenceStream inboxAvatarPresenceStream;
    ChatInbox.InboxVisibilityStream inboxVisibilityStream;
    ChatModelsCore.UserID owner;
    Swift.Dictionary -> ChatModelsCore.UserID ChatModelsCore.ConversationID conversationIDsByUserID;
    Swift.Dictionary -> ChatModelsCore.UserID nominal type descriptor for Foundation.Date fetchDates;
    Swift.Dictionary -> ChatModelsCore.ConversationID ChatConversationList.ConversationAvatarPresence presences;
    Swift.Array -> ChatModelsCore.UserID recentUserIDs;
    Swift.Double refreshDelay;
}

@end

#endif /* _TtC9ChatInbox25InboxAvatarPresenceWorker_h */
