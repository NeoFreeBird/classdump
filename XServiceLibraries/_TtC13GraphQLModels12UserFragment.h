//
#ifndef _TtC13GraphQLModels12UserFragment_h
#define _TtC13GraphQLModels12UserFragment_h
@import Foundation;

@class GraphQLModels.ApiGrokTranslateResponseFragment ?, GraphQLModels.Enumeration GraphQLScalars.PCFLabel ?, GraphQLModels.Enumeration GraphQLScalars.ProfileImageShape ?, GraphQLModels.HighlightedLabelFragment ?, GraphQLModels.ProfessionalFragment ?, GraphQLModels.UserActionCountsFragment ?, GraphQLModels.UserAvatarFragment ?, GraphQLModels.UserBannerFragment ?, GraphQLModels.UserBioFragment ?, GraphQLModels.UserCoreFragment ?, GraphQLModels.UserFragment.MediaPermissions ?, GraphQLModels.UserFragment.SuperfollowPlatformAvailability ?, GraphQLModels.UserLocationFragment ?, GraphQLModels.UserNotificationSettingsFragment ?, GraphQLModels.UserPinnedInfoFragment ?, GraphQLModels.UserPrivacyFragment ?, GraphQLModels.UserProfileMetadataFragment ?, GraphQLModels.UserProfileTranslationFragment ?, GraphQLModels.UserPropertiesFragment ?, GraphQLModels.UserRelationshipCountsFragment ?, GraphQLModels.UserRelationshipPerspectivesFragment ?, GraphQLModels.UserTweetCountsFragment ?, GraphQLModels.UserVerificationFragment ?, GraphQLModels.UserVerificationInfoFragment ?, GraphQLModels.UserWebsiteFragment ?, GraphQLScalars.NumericString, _$sSSSg, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.UserFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.UserActionCountsFragment ? action_counts;
    GraphQLModels.UserAvatarFragment ? avatar;
    GraphQLModels.UserBannerFragment ? banner;
    Swift.Bool? can_pay;
    GraphQLModels.UserCoreFragment ? core;
    GraphQLModels.UserAvatarFragment ? dark_avatar;
    GraphQLModels.UserBannerFragment ? dark_banner;
    Swift.Bool? dm_muting;
    Swift.Bool? exclusive_tweet_following;
    Swift.Bool? follow_request_sent;
    GraphQLModels.ApiGrokTranslateResponseFragment ? grok_translated_bio_with_availability;
    Swift.Bool? has_parody_profile_label;
    GraphQLModels.HighlightedLabelFragment ? identity_profile_labels_highlighted_label;
    GraphQLModels.UserLocationFragment ? location;
    GraphQLModels.UserFragment.MediaPermissions ? media_permissions;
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
    GraphQLModels.UserProfileTranslationFragment ? profile_translation;
    GraphQLModels.UserPropertiesFragment ? properties;
    GraphQLModels.UserRelationshipCountsFragment ? relationship_counts;
    GraphQLModels.UserRelationshipPerspectivesFragment ? relationship_perspectives;
    Swift.Bool? reply_device_following;
    GraphQLScalars.NumericString rest_id;
    Swift.Bool? super_follow_eligible;
    Swift.Bool? super_followed_by;
    Swift.Bool? super_following;
    GraphQLModels.UserFragment.SuperfollowPlatformAvailability ? superfollow_platform_availability;
    GraphQLModels.UserTweetCountsFragment ? tweet_counts;
    GraphQLModels.UserVerificationFragment ? verification;
    GraphQLModels.UserVerificationInfoFragment ? verification_info;
    GraphQLModels.UserWebsiteFragment ? website;
}

@end

#endif /* _TtC13GraphQLModels12UserFragment_h */
