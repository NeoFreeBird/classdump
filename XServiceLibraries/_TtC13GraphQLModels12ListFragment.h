//
#ifndef _TtC13GraphQLModels12ListFragment_h
#define _TtC13GraphQLModels12ListFragment_h
@import Foundation;

@class GraphQLModels.ApiMediaFragment ?, GraphQLModels.Enumeration GraphQLScalars.ListAccessibility ?, GraphQLModels.UserResultsFragment ?, GraphQLScalars.NumericString, _$sSSSg, _$sSaySSGSg, _$sSbSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.ListFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.Enumeration GraphQLScalars.ListAccessibility ? accessibility;
    GraphQLModels.ApiMediaFragment ? custom_banner_media;
    GraphQLModels.ApiMediaFragment ? default_banner_media;
    Swift.String? description;
    [Swift.String]? facepile_urls;
    Swift.String? followers_context;
    Swift.Bool? following;
    nominal type descriptor for Swift.Int64 ? member_count;
    Swift.String? members_context;
    Swift.Bool? muting;
    Swift.String? name;
    GraphQLModels.UserResultsFragment ? owner_results;
    Swift.Bool? pinning;
    GraphQLScalars.NumericString rest_id;
    nominal type descriptor for Swift.Int64 ? subscriber_count;
}

@end

#endif /* _TtC13GraphQLModels12ListFragment_h */
