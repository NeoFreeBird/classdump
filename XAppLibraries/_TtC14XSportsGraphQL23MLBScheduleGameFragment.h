//
#ifndef _TtC14XSportsGraphQL23MLBScheduleGameFragment_h
#define _TtC14XSportsGraphQL23MLBScheduleGameFragment_h
@import Foundation;

@class XSportsGraphQL.MLBBettingOddsFragment ?, XSportsGraphQL.MLBGameSummaryFragment ?, XSportsGraphQL.MLBLiveScoreUpdateFragment ?, XSportsGraphQL.MLBScheduleGameFragment.SeriesSummary ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _TtCs12_SwiftObject;

@interface XSportsGraphQL.MLBScheduleGameFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.MLBBettingOddsFragment ? betting_odds_v2;
    Swift.String id;
    XSportsGraphQL.MLBLiveScoreUpdateFragment ? live;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    XSportsGraphQL.MLBScheduleGameFragment.SeriesSummary ? series_summary;
    XSportsGraphQL.MLBGameSummaryFragment ? summary;
}

@end

#endif /* _TtC14XSportsGraphQL23MLBScheduleGameFragment_h */
