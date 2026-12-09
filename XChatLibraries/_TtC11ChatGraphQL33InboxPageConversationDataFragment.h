//
#ifndef _TtC11ChatGraphQL33InboxPageConversationDataFragment_h
#define _TtC11ChatGraphQL33InboxPageConversationDataFragment_h
@import Foundation;

@class _$s13GraphQLModels5UnionOMn ChatGraphQL.ConversationDetailFragment, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSa -> ChatGraphQL.InboxPageConversationDataFragment.LatestReadEventsPerParticipant ?, _$sSa -> ChatGraphQL.InboxPageConversationDataFragment.PmkBundle ?, _$sSaySSG, _$sSaySSGSg, _$sSbSg, _TtCs12_SwiftObject;

@interface ChatGraphQL.InboxPageConversationDataFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLModels.Union ChatGraphQL.ConversationDetailFragment conversation_detail;
    Swift.Bool? has_more;
    Swift.Bool? is_deleted_by_viewer;
    [Swift.String]? latest_conversation_key_change_events;
    [Swift.String] latest_message_events;
    nominal type descriptor for GraphQLScalars.NumericString ? latest_message_sequence_id;
    Swift.String? latest_non_notifiable_message_create_event;
    Swift.String? latest_notifiable_message_create_event;
    [Swift.String]? latest_pinned_message_events;
    Swift.Array -> ChatGraphQL.InboxPageConversationDataFragment.LatestReadEventsPerParticipant ? latest_read_events_per_participant;
    Swift.Array -> ChatGraphQL.InboxPageConversationDataFragment.PmkBundle ? pmk_bundle;
}

@end

#endif /* _TtC11ChatGraphQL33InboxPageConversationDataFragment_h */
