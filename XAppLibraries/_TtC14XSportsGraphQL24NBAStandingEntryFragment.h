//
#ifndef _TtC14XSportsGraphQL24NBAStandingEntryFragment_h
#define _TtC14XSportsGraphQL24NBAStandingEntryFragment_h
@import Foundation;

@class XSportsGraphQL.NBALeagueRefFragment ?, XSportsGraphQL.NBARecordFragment ?, XSportsGraphQL.NBATeamFragment, _$sSS, _$sSSSg, _$sSdSg, _$ss5Int32VMn, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NBAStandingEntryFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? abbreviation;
    XSportsGraphQL.NBALeagueRefFragment ? conference;
    nominal type descriptor for Swift.Int32 ? conference_rank;
    XSportsGraphQL.NBALeagueRefFragment ? division;
    nominal type descriptor for Swift.Int32 ? division_rank;
    Swift.Double? games_behind_conference;
    Swift.Double? games_behind_division;
    XSportsGraphQL.NBARecordFragment ? home;
    XSportsGraphQL.NBARecordFragment ? last_10;
    nominal type descriptor for Swift.Int32 losses;
    Swift.String name;
    Swift.Double? point_diff;
    Swift.Double? points_against;
    Swift.Double? points_for;
    XSportsGraphQL.NBARecordFragment ? road;
    Swift.String? streak;
    XSportsGraphQL.NBATeamFragment team;
    XSportsGraphQL.NBARecordFragment ? vs_conference;
    XSportsGraphQL.NBARecordFragment ? vs_division;
    nominal type descriptor for Swift.Int32 wins;
}

@end

#endif /* _TtC14XSportsGraphQL24NBAStandingEntryFragment_h */
