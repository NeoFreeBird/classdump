//
#ifndef _TtC16ChatConversation42PinnedMessageHeaderBookingLinkStatesWorker_h
#define _TtC16ChatConversation42PinnedMessageHeaderBookingLinkStatesWorker_h
@import Foundation;

@class ChatConversation.PinnedMessageHeaderBookingLinkStream, ChatSyncState.ChatContentProviding, DispatchQueue, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.PinnedMessageHeaderBookingLinkStatesWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatContentProviding contentProvider;
    ChatConversation.PinnedMessageHeaderBookingLinkStream pinnedMessageHeaderBookingLinkStream;
    DispatchQueue queue;
}

@end

#endif /* _TtC16ChatConversation42PinnedMessageHeaderBookingLinkStatesWorker_h */
