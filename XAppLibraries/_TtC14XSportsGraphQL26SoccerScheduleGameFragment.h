//
#ifndef _TtC14XSportsGraphQL26SoccerScheduleGameFragment_h
#define _TtC14XSportsGraphQL26SoccerScheduleGameFragment_h
@import Foundation;

@class XSportsGraphQL.SoccerGameLiveFragment ?, XSportsGraphQL.SoccerGameSummaryFragment ?, XSportsGraphQL.SportsEventLiveBettingOddsFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _TtCs12_SwiftObject;

@interface XSportsGraphQL.SoccerScheduleGameFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.SportsEventLiveBettingOddsFragment ? betting_odds;
    Swift.String id;
    XSportsGraphQL.SoccerGameLiveFragment ? live;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    XSportsGraphQL.SoccerGameSummaryFragment ? summary;
}

@end

#endif /* _TtC14XSportsGraphQL26SoccerScheduleGameFragment_h */
