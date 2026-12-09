//
#ifndef _TtC13GraphQLModels33AudioSpaceParticipantUserFragment_h
#define _TtC13GraphQLModels33AudioSpaceParticipantUserFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.CommunityRole ?, GraphQLModels.UserResultsFragment ?, _$sSSSg, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.AudioSpaceParticipantUserFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.Enumeration GraphQLScalars.CommunityRole ? community_role;
    Swift.Bool? is_muted_by_admin;
    Swift.Bool? is_muted_by_guest;
    Swift.String? raise_hand_emoji;
    Swift.String? user_id;
    GraphQLModels.UserResultsFragment ? user_results;
}

@end

#endif /* _TtC13GraphQLModels33AudioSpaceParticipantUserFragment_h */
