//
#ifndef _TtC14XSportsGraphQL23MLBTeamStandingFragment_h
#define _TtC14XSportsGraphQL23MLBTeamStandingFragment_h
@import Foundation;

@class XSportsGraphQL.MLBLeagueRefFragment ?, XSportsGraphQL.MLBTeamFragment, XSportsGraphQL.MLBTeamStandingFragment.Away ?, XSportsGraphQL.MLBTeamStandingFragment.Home ?, XSportsGraphQL.MLBTeamStandingFragment.Last10 ?, _$sSS, _$sSSSg, _$sSdSg, _$ss5Int32VMn, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.MLBTeamStandingFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? abbreviation;
    XSportsGraphQL.MLBTeamStandingFragment.Away ? away;
    Swift.String? clinched;
    XSportsGraphQL.MLBLeagueRefFragment ? division;
    nominal type descriptor for Swift.Int32 ? division_elimination_number;
    nominal type descriptor for Swift.Int32 ? division_rank;
    nominal type descriptor for Swift.Int32 ? elimination_number;
    Swift.Double? games_back;
    XSportsGraphQL.MLBTeamStandingFragment.Home ? home;
    XSportsGraphQL.MLBTeamStandingFragment.Last10 ? last_10;
    XSportsGraphQL.MLBLeagueRefFragment ? league;
    nominal type descriptor for Swift.Int32 ? league_rank;
    nominal type descriptor for Swift.Int32 losses;
    Swift.String name;
    nominal type descriptor for Swift.Int32 ? overall_rank;
    Swift.String? streak;
    XSportsGraphQL.MLBTeamFragment team;
    Swift.String? wildcard_games_back;
    nominal type descriptor for Swift.Int32 ? wildcard_rank;
    Swift.Double? win_pct;
    nominal type descriptor for Swift.Int32 wins;
}

@end

#endif /* _TtC14XSportsGraphQL23MLBTeamStandingFragment_h */
