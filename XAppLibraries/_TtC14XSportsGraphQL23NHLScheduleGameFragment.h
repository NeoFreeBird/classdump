//
#ifndef _TtC14XSportsGraphQL23NHLScheduleGameFragment_h
#define _TtC14XSportsGraphQL23NHLScheduleGameFragment_h
@import Foundation;

@class XSportsGraphQL.NHLBettingOddsFragment ?, XSportsGraphQL.NHLGameSummaryFragment ?, XSportsGraphQL.NHLLiveScoreUpdateFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NHLScheduleGameFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.NHLBettingOddsFragment ? betting_odds_v2;
    Swift.String id;
    XSportsGraphQL.NHLLiveScoreUpdateFragment ? live;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    Swift.String? side_rink;
    XSportsGraphQL.NHLGameSummaryFragment ? summary;
}

@end

#endif /* _TtC14XSportsGraphQL23NHLScheduleGameFragment_h */
