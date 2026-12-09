//
#ifndef _TtCCC14XSportsGraphQL28NHLLiveGameOperationResponse7NhlGame7Summary_h
#define _TtCCC14XSportsGraphQL28NHLLiveGameOperationResponse7NhlGame7Summary_h
@import Foundation;

@class XSportsGraphQL.NHLLiveGameOperationResponse.NhlGame.Summary.Away, XSportsGraphQL.NHLLiveGameOperationResponse.NhlGame.Summary.Home, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NHLGameStatusOMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NHLLiveGameOperationResponse.NhlGame.Summary : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLScalars.NumericString ? actual_end_ms;
    nominal type descriptor for GraphQLScalars.NumericString ? actual_start_ms;
    XSportsGraphQL.NHLLiveGameOperationResponse.NhlGame.Summary.Away away;
    XSportsGraphQL.NHLLiveGameOperationResponse.NhlGame.Summary.Home home;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NHLGameStatus status;
    Swift.String? status_detail;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_ms;
    nominal type descriptor for Swift.Int64 version;
}

@end

#endif /* _TtCCC14XSportsGraphQL28NHLLiveGameOperationResponse7NhlGame7Summary_h */
