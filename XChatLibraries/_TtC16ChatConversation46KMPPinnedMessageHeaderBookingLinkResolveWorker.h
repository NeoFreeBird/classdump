//
#ifndef _TtC16ChatConversation46KMPPinnedMessageHeaderBookingLinkResolveWorker_h
#define _TtC16ChatConversation46KMPPinnedMessageHeaderBookingLinkResolveWorker_h
@import Foundation;

@class ChatConversation.PinnedMessageHeaderBookingLinkStream, ChatConversation.PinnedMessageHeaderViewModelBuilder, ChatModels.ConversationMetadataStream, DispatchQueue, _$s11XFoundation13CombineWorkerCN, _$sSo014Subsystem_ios_B29Arm64_mainBookingLinkResolver_p, _$sSo014Subsystem_ios_B39Arm64_mainMediaAttachmentResolveDeciderC;

@interface ChatConversation.KMPPinnedMessageHeaderBookingLinkResolveWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    __C.Subsystem_ios_iosArm64_mainBookingLinkResolver bookingLinkResolver;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    __C.Subsystem_ios_iosArm64_mainMediaAttachmentResolveDecider linkResolveDecider;
    ChatConversation.PinnedMessageHeaderBookingLinkStream pinnedMessageHeaderBookingLinkStream;
    DispatchQueue queue;
    ChatConversation.PinnedMessageHeaderViewModelBuilder viewModelBuilder;
}

@end

#endif /* _TtC16ChatConversation46KMPPinnedMessageHeaderBookingLinkResolveWorker_h */
