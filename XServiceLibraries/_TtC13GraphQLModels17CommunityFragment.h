//
#ifndef _TtC13GraphQLModels17CommunityFragment_h
#define _TtC13GraphQLModels17CommunityFragment_h
@import Foundation;

@class GraphQLModels.CommunityActionsFragment, GraphQLModels.CommunityAutomoderationSettingsFragment ?, GraphQLModels.CommunityBannerMediaFragment, GraphQLModels.CommunityBannerMediaFragment ?, GraphQLModels.CommunityFragment.Moderation ?, GraphQLModels.CommunityTopicPairFragment ?, GraphQLModels.CommunityViewerRelationshipFragment ?, GraphQLModels.Enumeration GraphQLScalars.CommunityInvitesPolicy, GraphQLModels.Enumeration GraphQLScalars.CommunityJoinPolicy, GraphQLModels.Enumeration GraphQLScalars.CommunitySpamFilterSetting ?, GraphQLModels.Union GraphQLModels.CommunityInvitesResultFragment, GraphQLModels.Union GraphQLModels.CommunityJoinRequestsResultFragment, GraphQLModels.UserResultsFragment, GraphQLScalars.NumericString, _$sSS, _$sSSSg, _$sSa -> GraphQLModels.CommunityNotificationTypeToSettingsFragment ?, _$sSa -> GraphQLModels.CommunityRuleFragment, _$sSa -> GraphQLModels.UserResultsFragment, _$sSbSg, _$ss5Int32VMn, _$ss5Int64VMn, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.CommunityFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.CommunityActionsFragment actions;
    GraphQLModels.UserResultsFragment admin_results;
    GraphQLModels.CommunityAutomoderationSettingsFragment ? automoderation_settings;
    GraphQLModels.CommunityTopicPairFragment ? community_topic;
    nominal type descriptor for Swift.Int64 created_at;
    GraphQLModels.UserResultsFragment creator_results;
    GraphQLModels.CommunityBannerMediaFragment ? custom_banner_media;
    GraphQLModels.CommunityBannerMediaFragment default_banner_media;
    Swift.String? description;
    GraphQLModels.Enumeration GraphQLScalars.CommunityInvitesPolicy invites_policy;
    GraphQLModels.Union GraphQLModels.CommunityInvitesResultFragment invites_result;
    Swift.Bool? is_nsfw;
    Swift.Bool? is_pinned;
    GraphQLModels.Enumeration GraphQLScalars.CommunityJoinPolicy join_policy;
    GraphQLModels.Union GraphQLModels.CommunityJoinRequestsResultFragment join_requests_result;
    nominal type descriptor for Swift.Int64 ? last_active_at;
    nominal type descriptor for Swift.Int64 ? last_viewed_at;
    nominal type descriptor for Swift.Int32 member_count;
    Swift.Array -> GraphQLModels.UserResultsFragment members_facepile_results;
    GraphQLModels.CommunityFragment.Moderation ? moderation;
    nominal type descriptor for Swift.Int32 moderator_count;
    Swift.String name;
    nominal type descriptor for Swift.Int32 new_tweet_count_since_last_viewed;
    Swift.Array -> GraphQLModels.CommunityNotificationTypeToSettingsFragment ? notification_settings;
    Swift.String? question;
    GraphQLScalars.NumericString rest_id;
    Swift.Array -> GraphQLModels.CommunityRuleFragment rules;
    GraphQLModels.Enumeration GraphQLScalars.CommunitySpamFilterSetting ? spam_filter_setting;
    GraphQLModels.CommunityViewerRelationshipFragment ? viewer_relationship;
}

@end

#endif /* _TtC13GraphQLModels17CommunityFragment_h */
