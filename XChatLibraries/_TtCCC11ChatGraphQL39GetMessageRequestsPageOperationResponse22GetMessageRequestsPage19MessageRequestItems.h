//
#ifndef _TtCCC11ChatGraphQL39GetMessageRequestsPageOperationResponse22GetMessageRequestsPage19MessageRequestItems_h
#define _TtCCC11ChatGraphQL39GetMessageRequestsPageOperationResponse22GetMessageRequestsPage19MessageRequestItems_h
@import Foundation;

@class _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars18MessageRequestTypeOMn ?, _$sSS, _$sSSSg, _$sSa -> ChatGraphQL.GetMessageRequestsPageOperationResponse.GetMessageRequestsPage.MessageRequestItems.LatestReadEventsPerParticipant ?, _$sSa -> ChatGraphQL.GetMessageRequestsPageOperationResponse.GetMessageRequestsPage.MessageRequestItems.SocialProofUsersResults ?, _$sSaySSGSg, _TtCs12_SwiftObject;

@interface ChatGraphQL.GetMessageRequestsPageOperationResponse.GetMessageRequestsPage.MessageRequestItems : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String conversation_id;
    [Swift.String]? encoded_conversation_key_change_events;
    Swift.String? encoded_message_create_event;
    [Swift.String]? latest_message_events;
    Swift.Array -> ChatGraphQL.GetMessageRequestsPageOperationResponse.GetMessageRequestsPage.MessageRequestItems.LatestReadEventsPerParticipant ? latest_read_events_per_participant;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MessageRequestType ? message_request_type;
    Swift.Array -> ChatGraphQL.GetMessageRequestsPageOperationResponse.GetMessageRequestsPage.MessageRequestItems.SocialProofUsersResults ? social_proof_users_results;
}

@end

#endif /* _TtCCC11ChatGraphQL39GetMessageRequestsPageOperationResponse22GetMessageRequestsPage19MessageRequestItems_h */
