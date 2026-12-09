//
#ifndef _TtC13GraphQLModels26AudioSpaceMetadataFragment_h
#define _TtC13GraphQLModels26AudioSpaceMetadataFragment_h
@import Foundation;

@class GraphQLModels.AudioSpaceMetadataFragment.CommunityResults ?, GraphQLModels.Enumeration GraphQLScalars.BroadcastState ?, GraphQLModels.TweetResultsFragment ?, GraphQLModels.UserResultsFragment ?, _$sSSSg, _$sSa -> GraphQLModels.UserResultsFragment ?, _$sSbSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.AudioSpaceMetadataFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int64 ? canceled_at;
    GraphQLModels.AudioSpaceMetadataFragment.CommunityResults ? community_results;
    Swift.String? content_type;
    nominal type descriptor for Swift.Int64 ? conversation_controls;
    nominal type descriptor for Swift.Int64 ? created_at;
    GraphQLModels.UserResultsFragment ? creator_results;
    Swift.Bool? disallow_join;
    nominal type descriptor for Swift.Int64 ? ended_at;
    nominal type descriptor for Swift.Int64 ? expected_timeout;
    Swift.Bool? is_locked;
    Swift.Bool? is_muted;
    Swift.Bool? is_space_available_for_clipping;
    Swift.Bool? is_space_available_for_replay;
    Swift.Bool? is_trending;
    Swift.String? language;
    Swift.String? media_key;
    Swift.Array -> GraphQLModels.UserResultsFragment ? mentioned_users_results;
    nominal type descriptor for Swift.Int64 ? narrow_cast_space_type;
    Swift.Bool? no_incognito;
    Swift.Array -> GraphQLModels.UserResultsFragment ? pending_admin_twitter_user_ids_results;
    nominal type descriptor for Swift.Int64 ? replay_start_time;
    nominal type descriptor for Swift.Int64 ? scheduled_start;
    nominal type descriptor for Swift.Int64 ? start;
    GraphQLModels.Enumeration GraphQLScalars.BroadcastState ? state;
    Swift.String? ticket_group_id;
    nominal type descriptor for Swift.Int64 ? tickets_sold;
    nominal type descriptor for Swift.Int64 ? tickets_total;
    Swift.String? title;
    nominal type descriptor for Swift.Int64 ? total_live_listeners;
    nominal type descriptor for Swift.Int64 ? total_participating;
    nominal type descriptor for Swift.Int64 ? total_replay_watched;
    GraphQLModels.TweetResultsFragment ? tweet_results;
}

@end

#endif /* _TtC13GraphQLModels26AudioSpaceMetadataFragment_h */
