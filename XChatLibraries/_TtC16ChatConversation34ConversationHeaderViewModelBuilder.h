//
#ifndef _TtC16ChatConversation34ConversationHeaderViewModelBuilder_h
#define _TtC16ChatConversation34ConversationHeaderViewModelBuilder_h
@import Foundation;

@class ChatConversationDetails.AddParticipantBuilder, ChatConversationDetails.ConversationEditGroupBuilder, ChatConversationDetails.GroupPhotoPickerFlow, ChatConversationServices.ConversationNavigation, ChatModelsCore.ChatConversationMetadata ?, ChatModelsCore.ConversationID, _$ss5Int32VMn, _TtCs12_SwiftObject;

@interface ChatConversation.ConversationHeaderViewModelBuilder : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatConversationDetails.AddParticipantBuilder addParticipantBuilder;
    ChatConversationDetails.ConversationEditGroupBuilder conversationEditGroupBuilder;
    ChatModelsCore.ConversationID conversationID;
    ChatConversationServices.ConversationNavigation conversationNavigation;
    ChatConversationDetails.GroupPhotoPickerFlow groupPhotoPickerFlow;
    ChatModelsCore.ChatConversationMetadata ? initialConversationMetadata;
    nominal type descriptor for Swift.Int32 maxGroupSize;
}

@end

#endif /* _TtC16ChatConversation34ConversationHeaderViewModelBuilder_h */
