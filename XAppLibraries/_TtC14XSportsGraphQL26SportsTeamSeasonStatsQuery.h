//
#ifndef _TtC14XSportsGraphQL26SportsTeamSeasonStatsQuery_h
#define _TtC14XSportsGraphQL26SportsTeamSeasonStatsQuery_h
@import Foundation;

@class Swift.Bool, _$s14GraphQLScalars13NumericStringVMn, _$s8TFSModel16PendingStateNodeMp ?, _$sSDyS2SGSg, _$sSS, _$ss5Int32VMn ?, _TtCs12_SwiftObject, __C.TNLHTTPMethod;

@interface XSportsGraphQL.SportsTeamSeasonStatsQuery : Swift._SwiftObject { // (Swift)
    /* instance variables */
    protocol descriptor for TFSModel.PendingStateNode ? pendingStateNode;
    [Swift.String : Swift.String]? additionalHeaderFields;
    Swift.Bool attestRequestPayload;
    __C.TNLHTTPMethod graphQLHTTPMethod;
    Swift.String league;
    nominal type descriptor for GraphQLScalars.NumericString teamRestID;
    nominal type descriptor for Swift.Int32 ? seasonYear;
}

@end

#endif /* _TtC14XSportsGraphQL26SportsTeamSeasonStatsQuery_h */
