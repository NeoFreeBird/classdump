//
#ifndef _TtCOCC13GraphQLModels39UserResultByScreenNameOperationResponse11UserResults6Result4User_h
#define _TtCOCC13GraphQLModels39UserResultByScreenNameOperationResponse11UserResults6Result4User_h
@import Foundation;

@class GraphQLModels.ApiGrokTranslateResponseFragment ?, GraphQLModels.BusinessAccountFragment ?, GraphQLModels.Enumeration GraphQLScalars.PCFLabel ?, GraphQLModels.Enumeration GraphQLScalars.ProfileImageShape ?, GraphQLModels.HighlightedLabelFragment ?, GraphQLModels.ProfessionalFragment ?, GraphQLModels.UserActionCountsFragment ?, GraphQLModels.UserAvatarFragment ?, GraphQLModels.UserBannerFragment ?, GraphQLModels.UserBioFragment ?, GraphQLModels.UserCoreFragment ?, GraphQLModels.UserHighlightsInfoFragment ?, GraphQLModels.UserLocationFragment ?, GraphQLModels.UserNotificationSettingsFragment ?, GraphQLModels.UserPinnedInfoFragment ?, GraphQLModels.UserPrivacyFragment ?, GraphQLModels.UserProfileMetadataFragment ?, GraphQLModels.UserProfileTranslationFragment ?, GraphQLModels.UserPropertiesFragment ?, GraphQLModels.UserRelationshipCountsFragment ?, GraphQLModels.UserRelationshipPerspectivesFragment ?, GraphQLModels.UserResultByScreenNameOperationResponse.UserResults.Result.User.MediaPermissions ?, GraphQLModels.UserResultByScreenNameOperationResponse.UserResults.Result.User.ProfileRedirectTo ?, GraphQLModels.UserResultByScreenNameOperationResponse.UserResults.Result.User.SuperfollowPlatformAvailability ?, GraphQLModels.UserResultByScreenNameOperationResponse.UserResults.Result.User.VerifiedProgramCreatorFeatures ?, GraphQLModels.UserTweetCountsFragment ?, GraphQLModels.UserVerificationFragment ?, GraphQLModels.UserVerificationInfoFragment ?, GraphQLModels.UserWebsiteFragment ?, GraphQLScalars.NumericString, _$sSSSg, _$sSbSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.UserResultByScreenNameOperationResponse.UserResults.Result.User : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.UserActionCountsFragment ? action_counts;
    GraphQLModels.UserAvatarFragment ? avatar;
    GraphQLModels.UserBannerFragment ? banner;
    GraphQLModels.BusinessAccountFragment ? business_account;
    Swift.Bool? can_pay;
    Swift.Bool? can_receive_gift;
    GraphQLModels.UserCoreFragment ? core;
    nominal type descriptor for Swift.Int64 ? creator_subscriptions_count;
    GraphQLModels.UserAvatarFragment ? dark_avatar;
    GraphQLModels.UserBannerFragment ? dark_banner;
    Swift.Bool? dm_muting;
    Swift.Bool? exclusive_tweet_following;
    Swift.Bool? follow_request_sent;
    GraphQLModels.ApiGrokTranslateResponseFragment ? grok_translated_bio_with_availability;
    Swift.Bool? has_graduated_access;
    Swift.Bool? has_hidden_likes_on_profile;
    Swift.Bool? has_hidden_subscriptions_on_profile;
    Swift.Bool? has_parody_profile_label;
    GraphQLModels.UserHighlightsInfoFragment ? highlights_info;
    GraphQLModels.HighlightedLabelFragment ? identity_profile_labels_highlighted_label;
    Swift.Bool? is_profile_translatable;
    GraphQLModels.UserLocationFragment ? location;
    GraphQLModels.UserResultByScreenNameOperationResponse.UserResults.Result.User.MediaPermissions ? media_permissions;
    GraphQLModels.UserNotificationSettingsFragment ? notifications_settings;
    GraphQLModels.Enumeration GraphQLScalars.PCFLabel ? parody_commentary_fan_label;
    GraphQLModels.UserPinnedInfoFragment ? pinned_items;
    GraphQLModels.UserPrivacyFragment ? privacy;
    Swift.Bool? private_super_following;
    GraphQLModels.ProfessionalFragment ? professional;
    GraphQLModels.UserBioFragment ? profile_bio;
    Swift.String? profile_description_language;
    GraphQLModels.Enumeration GraphQLScalars.ProfileImageShape ? profile_image_shape;
    GraphQLModels.UserProfileMetadataFragment ? profile_metadata;
    GraphQLModels.UserResultByScreenNameOperationResponse.UserResults.Result.User.ProfileRedirectTo ? profile_redirect_to;
    GraphQLModels.UserProfileTranslationFragment ? profile_translation;
    GraphQLModels.UserPropertiesFragment ? properties;
    GraphQLModels.UserRelationshipCountsFragment ? relationship_counts;
    GraphQLModels.UserRelationshipPerspectivesFragment ? relationship_perspectives;
    Swift.Bool? reply_device_following;
    GraphQLScalars.NumericString rest_id;
    Swift.Bool? super_follow_eligible;
    Swift.Bool? super_followed_by;
    Swift.Bool? super_following;
    GraphQLModels.UserResultByScreenNameOperationResponse.UserResults.Result.User.SuperfollowPlatformAvailability ? superfollow_platform_availability;
    GraphQLModels.UserTweetCountsFragment ? tweet_counts;
    nominal type descriptor for Swift.Int64 ? user_seed_tweet_count;
    GraphQLModels.UserVerificationFragment ? verification;
    GraphQLModels.UserVerificationInfoFragment ? verification_info;
    GraphQLModels.UserResultByScreenNameOperationResponse.UserResults.Result.User.VerifiedProgramCreatorFeatures ? verified_program_creator_features;
    GraphQLModels.UserWebsiteFragment ? website;
}

@end

#endif /* _TtCOCC13GraphQLModels39UserResultByScreenNameOperationResponse11UserResults6Result4User_h */
