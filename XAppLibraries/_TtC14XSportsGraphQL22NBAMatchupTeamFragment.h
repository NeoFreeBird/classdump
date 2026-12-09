//
#ifndef _TtC14XSportsGraphQL22NBAMatchupTeamFragment_h
#define _TtC14XSportsGraphQL22NBAMatchupTeamFragment_h
@import Foundation;

@class XSportsGraphQL.NBAMatchupTeamFragment.DepthChart ?, XSportsGraphQL.NBAMatchupTeamFragment.ScheduleV2, XSportsGraphQL.NBATeamSeasonStatsFragment ?, XSportsGraphQL.SportsDataTeamLeadersFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSa -> XSportsGraphQL.NBAInjuryFragment, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NBAMatchupTeamFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.NBAMatchupTeamFragment.DepthChart ? depth_chart;
    Swift.String id;
    Swift.Array -> XSportsGraphQL.NBAInjuryFragment injuries;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    XSportsGraphQL.NBAMatchupTeamFragment.ScheduleV2 schedule_v2;
    XSportsGraphQL.NBATeamSeasonStatsFragment ? season_stats;
    XSportsGraphQL.SportsDataTeamLeadersFragment ? team_leaders;
}

@end

#endif /* _TtC14XSportsGraphQL22NBAMatchupTeamFragment_h */
