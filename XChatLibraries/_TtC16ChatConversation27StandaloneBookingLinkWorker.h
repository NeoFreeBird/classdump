//
#ifndef _TtC16ChatConversation27StandaloneBookingLinkWorker_h
#define _TtC16ChatConversation27StandaloneBookingLinkWorker_h
@import Foundation;

@class ChatConversation.StandaloneBookingLinkStream, ChatModelsCore.UserID, _$s11XFoundation11AsyncWorkerCN, _$sSS, _$sSo014Subsystem_ios_B29Arm64_mainBookingLinkResolver_p;

@interface ChatConversation.StandaloneBookingLinkWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    __C.Subsystem_ios_iosArm64_mainBookingLinkResolver bookingLinkResolver;
    Swift.String linkID;
    ChatModelsCore.UserID owner;
    ChatConversation.StandaloneBookingLinkStream standaloneBookingLinkStream;
    Swift.String urlString;
}

@end

#endif /* _TtC16ChatConversation27StandaloneBookingLinkWorker_h */
