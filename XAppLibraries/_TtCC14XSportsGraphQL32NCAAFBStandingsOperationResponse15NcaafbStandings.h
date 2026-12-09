//
#ifndef _TtCC14XSportsGraphQL32NCAAFBStandingsOperationResponse15NcaafbStandings_h
#define _TtCC14XSportsGraphQL32NCAAFBStandingsOperationResponse15NcaafbStandings_h
@import Foundation;

@class XSportsGraphQL.NCAAFBStandingsOperationResponse.NcaafbStandings.ConferenceRecord, XSportsGraphQL.NCAAFBStandingsOperationResponse.NcaafbStandings.Rank, XSportsGraphQL.NCAAFBStandingsOperationResponse.NcaafbStandings.Streak, XSportsGraphQL.NCAAFBTeamFragment, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars16NcaafbConferenceOMn, _$sSS, _$sSd, _$ss5Int16VMn, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NCAAFBStandingsOperationResponse.NcaafbStandings : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NcaafbConference conference_alias;
    Swift.String conference_name;
    XSportsGraphQL.NCAAFBStandingsOperationResponse.NcaafbStandings.ConferenceRecord conference_record;
    Swift.String division_alias;
    Swift.String division_name;
    nominal type descriptor for Swift.Int16 losses;
    nominal type descriptor for Swift.Int16 points_against;
    nominal type descriptor for Swift.Int16 points_for;
    XSportsGraphQL.NCAAFBStandingsOperationResponse.NcaafbStandings.Rank rank;
    XSportsGraphQL.NCAAFBStandingsOperationResponse.NcaafbStandings.Streak streak;
    XSportsGraphQL.NCAAFBTeamFragment team_id;
    nominal type descriptor for Swift.Int16 ties;
    Swift.Double win_pct;
    nominal type descriptor for Swift.Int16 wins;
}

@end

#endif /* _TtCC14XSportsGraphQL32NCAAFBStandingsOperationResponse15NcaafbStandings_h */
