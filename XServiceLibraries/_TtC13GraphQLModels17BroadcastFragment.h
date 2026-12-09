//
#ifndef _TtC13GraphQLModels17BroadcastFragment_h
#define _TtC13GraphQLModels17BroadcastFragment_h
@import Foundation;

@class GraphQLModels.BroadcastFragment.CohostInvite ?, GraphQLModels.BroadcastFragment.CopyrightViolation ?, GraphQLModels.BroadcastFragment.EditedReplay ?, GraphQLModels.BroadcastFragment.Location ?, GraphQLModels.BroadcastFragment.PeriscopeUser ?, GraphQLModels.Enumeration GraphQLScalars.BroadcastSource ?, GraphQLModels.Enumeration GraphQLScalars.BroadcastState ?, GraphQLModels.TweetResultsFragment ?, GraphQLModels.UserResultsFragment ?, _$sSS, _$sSSSg, _$sSaySSGSg, _$sSbSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.BroadcastFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool? accept_gifts;
    Swift.Bool? accept_guests;
    Swift.Bool? available_for_replay;
    Swift.String? broadcast_id;
    Swift.Bool? call_in_disabled;
    nominal type descriptor for Swift.Int64 ? camera_rotation;
    nominal type descriptor for Swift.Int64 ? chat_option;
    GraphQLModels.BroadcastFragment.CohostInvite ? cohost_invite;
    GraphQLModels.BroadcastFragment.CopyrightViolation ? copyright_violation;
    GraphQLModels.BroadcastFragment.EditedReplay ? edited_replay;
    nominal type descriptor for Swift.Int64 ? end_time;
    [Swift.String]? heart_theme;
    nominal type descriptor for Swift.Int64 ? height;
    Swift.String? image_url;
    Swift.String? image_url_small;
    Swift.Bool? is_high_latency;
    GraphQLModels.BroadcastFragment.Location ? location;
    Swift.String? media_key;
    Swift.String? moderator_channel;
    GraphQLModels.BroadcastFragment.PeriscopeUser ? periscope_user;
    nominal type descriptor for Swift.Int64 ? ping_time;
    Swift.String? pre_live_slate_url;
    Swift.Bool? private_chat;
    Swift.Bool? requires_fine_grain_geoblocking;
    Swift.String rest_id;
    nominal type descriptor for Swift.Int64 ? scheduled_start_time;
    GraphQLModels.Enumeration GraphQLScalars.BroadcastSource ? source;
    nominal type descriptor for Swift.Int64 ? start_time;
    GraphQLModels.Enumeration GraphQLScalars.BroadcastState ? state;
    Swift.String? status;
    nominal type descriptor for Swift.Int64 ? timedout_time;
    nominal type descriptor for Swift.Int64 ? total_watched;
    nominal type descriptor for Swift.Int64 ? total_watching;
    GraphQLModels.TweetResultsFragment ? tweet_results;
    Swift.Bool? unavailable_in_periscope;
    GraphQLModels.UserResultsFragment ? user_results;
    nominal type descriptor for Swift.Int64 ? version;
    nominal type descriptor for Swift.Int64 ? width;
}

@end

#endif /* _TtC13GraphQLModels17BroadcastFragment_h */
