//
#ifndef _TtC14XSportsGraphQL23NHLTeamStandingFragment_h
#define _TtC14XSportsGraphQL23NHLTeamStandingFragment_h
@import Foundation;

@class XSportsGraphQL.NHLLeagueRefFragment ?, XSportsGraphQL.NHLRecordFragment ?, XSportsGraphQL.NHLTeamFragment, _$sSS, _$sSSSg, _$sSdSg, _$ss5Int32VMn, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NHLTeamStandingFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? abbreviation;
    Swift.String? clinched;
    XSportsGraphQL.NHLLeagueRefFragment ? conference;
    nominal type descriptor for Swift.Int32 ? conference_rank;
    XSportsGraphQL.NHLLeagueRefFragment ? division;
    nominal type descriptor for Swift.Int32 ? division_rank;
    nominal type descriptor for Swift.Int32 ? games_played;
    nominal type descriptor for Swift.Int32 ? goal_diff;
    nominal type descriptor for Swift.Int32 ? goals_against;
    nominal type descriptor for Swift.Int32 ? goals_for;
    XSportsGraphQL.NHLRecordFragment ? home;
    XSportsGraphQL.NHLRecordFragment ? last_10;
    nominal type descriptor for Swift.Int32 ? league_rank;
    nominal type descriptor for Swift.Int32 losses;
    Swift.String name;
    nominal type descriptor for Swift.Int32 ? overtime_losses;
    nominal type descriptor for Swift.Int32 ? points;
    Swift.Double? points_pct;
    nominal type descriptor for Swift.Int32 ? regulation_overtime_wins;
    nominal type descriptor for Swift.Int32 ? regulation_wins;
    XSportsGraphQL.NHLRecordFragment ? road;
    nominal type descriptor for Swift.Int32 ? shootout_losses;
    nominal type descriptor for Swift.Int32 ? shootout_wins;
    Swift.String? streak;
    XSportsGraphQL.NHLTeamFragment team;
    nominal type descriptor for Swift.Int32 ? wildcard_rank;
    nominal type descriptor for Swift.Int32 wins;
}

@end

#endif /* _TtC14XSportsGraphQL23NHLTeamStandingFragment_h */
