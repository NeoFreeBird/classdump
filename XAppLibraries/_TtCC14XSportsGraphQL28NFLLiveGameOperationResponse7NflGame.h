//
#ifndef _TtCC14XSportsGraphQL28NFLLiveGameOperationResponse7NflGame_h
#define _TtCC14XSportsGraphQL28NFLLiveGameOperationResponse7NflGame_h
@import Foundation;

@class XSportsGraphQL.NFLGameScoreUpdateFragment ?, XSportsGraphQL.NFLLiveGameOperationResponse.NflGame.GameDetail ?, XSportsGraphQL.NFLLiveGameOperationResponse.NflGame.Stats ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSa -> XSportsGraphQL.NFLLiveGameOperationResponse.NflGame.PlayByPlay ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NFLLiveGameOperationResponse.NflGame : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.NFLLiveGameOperationResponse.NflGame.GameDetail ? game_detail;
    Swift.String id;
    Swift.Array -> XSportsGraphQL.NFLLiveGameOperationResponse.NflGame.PlayByPlay ? play_by_play;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    XSportsGraphQL.NFLGameScoreUpdateFragment ? score;
    XSportsGraphQL.NFLLiveGameOperationResponse.NflGame.Stats ? stats;
}

@end

#endif /* _TtCC14XSportsGraphQL28NFLLiveGameOperationResponse7NflGame_h */
