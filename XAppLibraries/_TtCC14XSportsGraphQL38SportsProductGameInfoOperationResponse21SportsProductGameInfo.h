//
#ifndef _TtCC14XSportsGraphQL38SportsProductGameInfoOperationResponse21SportsProductGameInfo_h
#define _TtCC14XSportsGraphQL38SportsProductGameInfoOperationResponse21SportsProductGameInfo_h
@import Foundation;

@class XSportsGraphQL.SportsProductGameInfoOperationResponse.SportsProductGameInfo.LiveEventStyle ?, XSportsGraphQL.SportsProductGameInfoOperationResponse.SportsProductGameInfo.Weather ?, XSportsGraphQL.SportsProductVenueDetailFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.SportsProductGameInfoOperationResponse.SportsProductGameInfo.Broadcasts, _TtCs12_SwiftObject;

@interface XSportsGraphQL.SportsProductGameInfoOperationResponse.SportsProductGameInfo : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> XSportsGraphQL.SportsProductGameInfoOperationResponse.SportsProductGameInfo.Broadcasts broadcasts;
    nominal type descriptor for GraphQLScalars.NumericString game_id;
    Swift.String league;
    XSportsGraphQL.SportsProductGameInfoOperationResponse.SportsProductGameInfo.LiveEventStyle ? live_event_style;
    Swift.String? title;
    XSportsGraphQL.SportsProductVenueDetailFragment ? venue;
    XSportsGraphQL.SportsProductGameInfoOperationResponse.SportsProductGameInfo.Weather ? weather;
}

@end

#endif /* _TtCC14XSportsGraphQL38SportsProductGameInfoOperationResponse21SportsProductGameInfo_h */
