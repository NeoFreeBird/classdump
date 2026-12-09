//
#ifndef _TtCC14XSportsGraphQL29NFLStandingsOperationResponse12NflStandings_h
#define _TtCC14XSportsGraphQL29NFLStandingsOperationResponse12NflStandings_h
@import Foundation;

@class XSportsGraphQL.NFLStandingsOperationResponse.NflStandings.Rank, XSportsGraphQL.NFLStandingsOperationResponse.NflStandings.Streak, XSportsGraphQL.NFLTeamFragment, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars16FootballDivisionOMn, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars18FootballConferenceOMn, _$sSS, _$sSd, _$ss5Int16VMn, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NFLStandingsOperationResponse.NflStandings : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.FootballConference conference_alias;
    Swift.String conference_name;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.FootballDivision division_alias;
    Swift.String division_name;
    nominal type descriptor for Swift.Int16 losses;
    nominal type descriptor for Swift.Int16 points_against;
    nominal type descriptor for Swift.Int16 points_for;
    XSportsGraphQL.NFLStandingsOperationResponse.NflStandings.Rank rank;
    XSportsGraphQL.NFLStandingsOperationResponse.NflStandings.Streak streak;
    XSportsGraphQL.NFLTeamFragment team_id;
    nominal type descriptor for Swift.Int16 ties;
    Swift.Double win_pct;
    nominal type descriptor for Swift.Int16 wins;
}

@end

#endif /* _TtCC14XSportsGraphQL29NFLStandingsOperationResponse12NflStandings_h */
