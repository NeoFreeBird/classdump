//
#ifndef _TtC4DMV223UnreadSharedPostsWorker_h
#define _TtC4DMV223UnreadSharedPostsWorker_h
@import Foundation;

@class DMV2.UnreadSharedPostsStream, _$s11XFoundation11AsyncWorkerCN, _$s13ChatSyncState0A14InboxProvidingMp, _$s14ChatModelsCore6UserIDVMn;

@interface DMV2.UnreadSharedPostsWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    protocol descriptor for ChatSyncState.ChatInboxProviding inboxProvider;
    nominal type descriptor for ChatModelsCore.UserID owner;
    DMV2.UnreadSharedPostsStream unreadSharedPostsStream;
}

@end

#endif /* _TtC4DMV223UnreadSharedPostsWorker_h */
