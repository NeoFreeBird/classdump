//
#ifndef _TtC14XSportsGraphQL23NBAScheduleGameFragment_h
#define _TtC14XSportsGraphQL23NBAScheduleGameFragment_h
@import Foundation;

@class XSportsGraphQL.NBABettingOddsFragment ?, XSportsGraphQL.NBAGameSummaryFragment ?, XSportsGraphQL.NBALiveStateFragment ?, XSportsGraphQL.NBAScheduleGameFragment.WatchLink ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NBAScheduleGameFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.NBABettingOddsFragment ? betting_odds_v2;
    Swift.String id;
    XSportsGraphQL.NBALiveStateFragment ? live;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    Swift.String? side_court_dark;
    Swift.String? side_court_light;
    XSportsGraphQL.NBAGameSummaryFragment ? summary;
    XSportsGraphQL.NBAScheduleGameFragment.WatchLink ? watch_link;
}

@end

#endif /* _TtC14XSportsGraphQL23NBAScheduleGameFragment_h */
