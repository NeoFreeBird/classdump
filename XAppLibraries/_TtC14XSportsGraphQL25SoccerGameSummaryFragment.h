//
#ifndef _TtC14XSportsGraphQL25SoccerGameSummaryFragment_h
#define _TtC14XSportsGraphQL25SoccerGameSummaryFragment_h
@import Foundation;

@class XSportsGraphQL.SoccerGameTeamLineFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface XSportsGraphQL.SoccerGameSummaryFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.SoccerGameTeamLineFragment ? away;
    XSportsGraphQL.SoccerGameTeamLineFragment ? home;
    Swift.String? league;
    Swift.String? match_status;
    nominal type descriptor for GraphQLScalars.NumericString scheduled_ms;
    Swift.String status;
    Swift.String? venue_name;
}

@end

#endif /* _TtC14XSportsGraphQL25SoccerGameSummaryFragment_h */
