//
#ifndef _TtCC14XSportsGraphQL31NFLGameHydrateOperationResponse7NflGame_h
#define _TtCC14XSportsGraphQL31NFLGameHydrateOperationResponse7NflGame_h
@import Foundation;

@class XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.BasicData ?, XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.GameDetail ?, XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.Stats ?, XSportsGraphQL.NFLGameLineupFragment ?, XSportsGraphQL.NFLGamePlayFragment ?, XSportsGraphQL.NFLGameScoreInfoFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSa -> XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.PlayByPlay ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.BasicData ? basic_data;
    XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.GameDetail ? game_detail;
    Swift.String id;
    XSportsGraphQL.NFLGameLineupFragment ? lineups;
    Swift.Array -> XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.PlayByPlay ? play_by_play;
    XSportsGraphQL.NFLGamePlayFragment ? recent_play;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    XSportsGraphQL.NFLGameScoreInfoFragment ? score;
    XSportsGraphQL.NFLGameHydrateOperationResponse.NflGame.Stats ? stats;
}

@end

#endif /* _TtCC14XSportsGraphQL31NFLGameHydrateOperationResponse7NflGame_h */
