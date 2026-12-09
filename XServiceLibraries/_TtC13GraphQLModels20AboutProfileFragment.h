//
#ifndef _TtC13GraphQLModels20AboutProfileFragment_h
#define _TtC13GraphQLModels20AboutProfileFragment_h
@import Foundation;

@class GraphQLModels.AboutProfileFragment.UsernameChanges ?, GraphQLScalars.NumericString ?, _$sSSSg, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.AboutProfileFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? account_based_in;
    Swift.String? affiliate_url;
    Swift.String? affiliate_username;
    Swift.String? created_country;
    Swift.Bool? created_country_accurate;
    Swift.String? learn_more_url;
    Swift.Bool? location_accurate;
    Swift.String? report_problem_url;
    Swift.String? source;
    GraphQLModels.AboutProfileFragment.UsernameChanges ? username_changes;
    GraphQLScalars.NumericString ? verified_since_msec;
}

@end

#endif /* _TtC13GraphQLModels20AboutProfileFragment_h */
