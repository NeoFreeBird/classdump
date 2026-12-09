//
#ifndef _TtCCC14XSportsGraphQL31NFLGameHydrateOperationResponse7NflGame9BasicData_h
#define _TtCCC14XSportsGraphQL31NFLGameHydrateOperationResponse7NflGame9BasicData_h
@import Foundation;

@class _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NflSeasonTypeOMn ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSa -> XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.BasicData.Teams, _$ss5Int16VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.BasicData : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLScalars.NumericString ? season;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NflSeasonType ? season_type;
    nominal type descriptor for Swift.Int16 ? season_week;
    Swift.String? start_time;
    Swift.Array -> XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.BasicData.Teams teams;
    Swift.String? venue;
}

@end

#endif /* _TtCCC14XSportsGraphQL31NFLGameHydrateOperationResponse7NflGame9BasicData_h */
