//
#ifndef _TtC16ChatConversation33NativeStandaloneBookingLinkWorker_h
#define _TtC16ChatConversation33NativeStandaloneBookingLinkWorker_h
@import Foundation;

@class ChatConversation.StandaloneBookingLinkStream, ChatModelsCore.UserID, ChatSyncState.ChatActionStream, ChatSyncState.ChatContentProviding, DispatchQueue, _$s11XFoundation13CombineWorkerCN, _$sSS;

@interface ChatConversation.NativeStandaloneBookingLinkWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionStream actionStream;
    ChatSyncState.ChatContentProviding contentProvider;
    Swift.String linkID;
    ChatModelsCore.UserID owner;
    DispatchQueue queue;
    ChatConversation.StandaloneBookingLinkStream standaloneBookingLinkStream;
    Swift.String urlString;
}

@end

#endif /* _TtC16ChatConversation33NativeStandaloneBookingLinkWorker_h */
