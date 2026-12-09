//
#ifndef _TtC14XSportsGraphQL34SportsProductTeamBroadcastFragment_h
#define _TtC14XSportsGraphQL34SportsProductTeamBroadcastFragment_h
@import Foundation;

@class Swift.Bool, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars26SportsProductBroadcastTypeOMn, _$s13GraphQLModels20TweetResultsFragmentCMn, _$s13GraphQLModels5UnionOMn XSportsGraphQL.SportsProductLeagueTeamFragment, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _TtCs12_SwiftObject;

@interface XSportsGraphQL.SportsProductTeamBroadcastFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String broadcast_id;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.SportsProductBroadcastType broadcast_type;
    nominal type descriptor for GraphQLScalars.NumericString ? ended_at_ms;
    Swift.Bool favorite_team;
    nominal type descriptor for GraphQLModels.TweetResultsFragment post;
    Swift.Bool replay_available;
    nominal type descriptor for GraphQLScalars.NumericString started_at_ms;
    nominal type descriptor for GraphQLModels.Union XSportsGraphQL.SportsProductLeagueTeamFragment team;
}

@end

#endif /* _TtC14XSportsGraphQL34SportsProductTeamBroadcastFragment_h */
