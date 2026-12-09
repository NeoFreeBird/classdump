//
#ifndef _TtCC13GraphQLModels32UserPreferencesOperationResponse15UserPreferences_h
#define _TtCC13GraphQLModels32UserPreferencesOperationResponse15UserPreferences_h
@import Foundation;

@class GraphQLModels.AboutThisAccountUserPreferencesFragment ?, GraphQLModels.Enumeration GraphQLScalars.InferredLocationResolution ?, GraphQLModels.Enumeration GraphQLScalars.PCFLabel ?, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.UserPreferencesOperationResponse.UserPreferences : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.AboutThisAccountUserPreferencesFragment ? about_this_account_user_preferences;
    Swift.Bool? allow_for_you_recommendations;
    Swift.Bool? allow_grok_memory;
    Swift.Bool? allow_video_downloads;
    Swift.Bool? allow_xai_data_sharing;
    Swift.Bool? allow_xai_personalization;
    Swift.Bool? enable_parody_account_profile_label;
    Swift.Bool? enable_passkey_authentication;
    Swift.Bool? enable_share_attribution;
    Swift.Bool? hide_subscriptions_on_profile;
    GraphQLModels.Enumeration GraphQLScalars.InferredLocationResolution ? inferred_location_resolution_preference;
    GraphQLModels.Enumeration GraphQLScalars.PCFLabel ? parody_commentary_fan_label;
}

@end

#endif /* _TtCC13GraphQLModels32UserPreferencesOperationResponse15UserPreferences_h */
