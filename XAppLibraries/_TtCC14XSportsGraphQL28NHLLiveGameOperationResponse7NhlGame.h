//
#ifndef _TtCC14XSportsGraphQL28NHLLiveGameOperationResponse7NhlGame_h
#define _TtCC14XSportsGraphQL28NHLLiveGameOperationResponse7NhlGame_h
@import Foundation;

@class XSportsGraphQL.NHLLineScoreFragment ?, XSportsGraphQL.NHLLiveGameOperationResponse.NhlGame.Boxscore ?, XSportsGraphQL.NHLLiveGameOperationResponse.NhlGame.Summary ?, XSportsGraphQL.NHLLiveStateFragment ?, XSportsGraphQL.NHLPlayByPlayFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NHLLiveGameOperationResponse.NhlGame : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.NHLLiveGameOperationResponse.NhlGame.Boxscore ? boxscore;
    Swift.String id;
    XSportsGraphQL.NHLLineScoreFragment ? line_score;
    XSportsGraphQL.NHLLiveStateFragment ? live;
    XSportsGraphQL.NHLPlayByPlayFragment ? plays;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    XSportsGraphQL.NHLLiveGameOperationResponse.NhlGame.Summary ? summary;
}

@end

#endif /* _TtCC14XSportsGraphQL28NHLLiveGameOperationResponse7NhlGame_h */
