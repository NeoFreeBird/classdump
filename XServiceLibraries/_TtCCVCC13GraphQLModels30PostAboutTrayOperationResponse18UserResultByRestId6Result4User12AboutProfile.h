//
#ifndef _TtCCVCC13GraphQLModels30PostAboutTrayOperationResponse18UserResultByRestId6Result4User12AboutProfile_h
#define _TtCCVCC13GraphQLModels30PostAboutTrayOperationResponse18UserResultByRestId6Result4User12AboutProfile_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.AboutProfileSourcePlatform ?, GraphQLModels.PostAboutTrayOperationResponse.UserResultByRestId.Result.User.AboutProfile.UsernameChanges ?, GraphQLScalars.NumericString ?, _$sSSSg, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.PostAboutTrayOperationResponse.UserResultByRestId.Result.User.AboutProfile : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? account_based_in;
    Swift.String? account_based_in_country_or_region;
    Swift.String? affiliate_url;
    Swift.String? affiliate_username;
    Swift.String? created_country;
    Swift.Bool? created_country_accurate;
    Swift.String? learn_more_url;
    Swift.Bool? location_accurate;
    Swift.String? report_problem_url;
    Swift.String? source;
    GraphQLModels.Enumeration GraphQLScalars.AboutProfileSourcePlatform ? source_platform;
    GraphQLModels.PostAboutTrayOperationResponse.UserResultByRestId.Result.User.AboutProfile.UsernameChanges ? username_changes;
    GraphQLScalars.NumericString ? verified_since_msec;
}

@end

#endif /* _TtCCVCC13GraphQLModels30PostAboutTrayOperationResponse18UserResultByRestId6Result4User12AboutProfile_h */
