//
#ifndef _TtC13GraphQLModels27CommunityMembershipFragment_h
#define _TtC13GraphQLModels27CommunityMembershipFragment_h
@import Foundation;

@class GraphQLModels.CommunityBannerMediaFragment, GraphQLModels.CommunityBannerMediaFragment ?, GraphQLModels.CommunityMembershipFragment.Actions, GraphQLModels.Enumeration GraphQLScalars.CommunityInvitesPolicy, GraphQLModels.Enumeration GraphQLScalars.CommunityJoinPolicy, GraphQLModels.Enumeration GraphQLScalars.CommunityRole, GraphQLScalars.NumericString, _$sSS, _TtCs12_SwiftObject;

@interface GraphQLModels.CommunityMembershipFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.CommunityMembershipFragment.Actions actions;
    GraphQLModels.CommunityBannerMediaFragment ? custom_banner_media;
    GraphQLModels.CommunityBannerMediaFragment default_banner_media;
    GraphQLModels.Enumeration GraphQLScalars.CommunityInvitesPolicy invites_policy;
    GraphQLModels.Enumeration GraphQLScalars.CommunityJoinPolicy join_policy;
    Swift.String name;
    GraphQLScalars.NumericString rest_id;
    GraphQLModels.Enumeration GraphQLScalars.CommunityRole role;
}

@end

#endif /* _TtC13GraphQLModels27CommunityMembershipFragment_h */
