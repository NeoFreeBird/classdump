//
#ifndef _TtC14XSportsGraphQL32NCAAFBGamePlayerStatLineFragment_h
#define _TtC14XSportsGraphQL32NCAAFBGamePlayerStatLineFragment_h
@import Foundation;

@class XSportsGraphQL.NCAAFBGamePlayerStatLineFragment.ExtraPoints ?, XSportsGraphQL.NCAAFBPlayerFragment, XSportsGraphQL.NFLDefenseStatsFragment ?, XSportsGraphQL.NFLFieldGoalStatsFragment ?, XSportsGraphQL.NFLFumbleStatsFragment ?, XSportsGraphQL.NFLPassingStatsFragment ?, XSportsGraphQL.NFLPuntStatsFragment ?, XSportsGraphQL.NFLReceivingStatsFragment ?, XSportsGraphQL.NFLReturnStatsFragment ?, XSportsGraphQL.NFLRushingStatsFragment ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NCAAFBGamePlayerStatLineFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.NFLDefenseStatsFragment ? defense;
    XSportsGraphQL.NCAAFBGamePlayerStatLineFragment.ExtraPoints ? extra_points;
    XSportsGraphQL.NFLFieldGoalStatsFragment ? field_goals;
    XSportsGraphQL.NFLFumbleStatsFragment ? fumbles;
    XSportsGraphQL.NFLReturnStatsFragment ? kick_returns;
    XSportsGraphQL.NFLPassingStatsFragment ? passing;
    XSportsGraphQL.NCAAFBPlayerFragment player;
    XSportsGraphQL.NFLPuntStatsFragment ? punts;
    XSportsGraphQL.NFLReceivingStatsFragment ? receiving;
    XSportsGraphQL.NFLRushingStatsFragment ? rushing;
}

@end

#endif /* _TtC14XSportsGraphQL32NCAAFBGamePlayerStatLineFragment_h */
