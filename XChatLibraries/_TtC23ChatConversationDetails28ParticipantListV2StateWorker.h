//
#ifndef _TtC23ChatConversationDetails28ParticipantListV2StateWorker_h
#define _TtC23ChatConversationDetails28ParticipantListV2StateWorker_h
@import Foundation;

@class ChatConversationDetails.ParticipantListV2SearchTextStream, ChatConversationDetails.ParticipantListV2StateStream, ChatModels.ConversationMetadataStream, DispatchQueue, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversationDetails.ParticipantListV2StateWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    DispatchQueue queue;
    ChatConversationDetails.ParticipantListV2SearchTextStream searchTextStream;
    ChatConversationDetails.ParticipantListV2StateStream stateStream;
}

@end

#endif /* _TtC23ChatConversationDetails28ParticipantListV2StateWorker_h */
