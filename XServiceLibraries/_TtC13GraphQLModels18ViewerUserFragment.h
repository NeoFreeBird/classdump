//
#ifndef _TtC13GraphQLModels18ViewerUserFragment_h
#define _TtC13GraphQLModels18ViewerUserFragment_h
@import Foundation;

@class GraphQLModels.AdvertiserInfoFragment ?, GraphQLModels.ApiGrokTranslateResponseFragment ?, GraphQLModels.BusinessAccountFragment ?, GraphQLModels.Enumeration GraphQLScalars.PCFLabel ?, GraphQLModels.UserHighlightsInfoFragment ?, GraphQLModels.UserPrivacyFragment ?, GraphQLModels.UserTweetCountsFragment ?, GraphQLModels.ViewerUserFragment.LegacyExtendedProfile ?, GraphQLModels.ViewerUserFragment.VerifiedProgramCreatorFeatures ?, GraphQLScalars.NumericString, _$sSSSg, _$sSa -> GraphQLModels.ClaimFragment ?, _$sSbSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.ViewerUserFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.AdvertiserInfoFragment ? advertiser_info;
    GraphQLModels.BusinessAccountFragment ? business_account;
    Swift.Array -> GraphQLModels.ClaimFragment ? claims;
    nominal type descriptor for Swift.Int64 ? creator_subscriptions_count;
    GraphQLModels.ApiGrokTranslateResponseFragment ? grok_translated_bio_with_availability;
    Swift.Bool? has_graduated_access;
    Swift.Bool? has_hidden_likes_on_profile;
    Swift.Bool? has_hidden_subscriptions_on_profile;
    Swift.Bool? has_parody_profile_label;
    GraphQLModels.UserHighlightsInfoFragment ? highlights_info;
    Swift.Bool? is_profile_translatable;
    GraphQLModels.ViewerUserFragment.LegacyExtendedProfile ? legacy_extended_profile;
    GraphQLModels.Enumeration GraphQLScalars.PCFLabel ? parody_commentary_fan_label;
    GraphQLModels.UserPrivacyFragment ? privacy;
    Swift.String? profile_description_language;
    GraphQLScalars.NumericString rest_id;
    GraphQLModels.UserTweetCountsFragment ? tweet_counts;
    nominal type descriptor for Swift.Int64 ? user_seed_tweet_count;
    GraphQLModels.ViewerUserFragment.VerifiedProgramCreatorFeatures ? verified_program_creator_features;
}

@end

#endif /* _TtC13GraphQLModels18ViewerUserFragment_h */
