//
#ifndef _TtCC14XSportsGraphQL34NCAAFBGameHydrateOperationResponse10NcaafbGame_h
#define _TtCC14XSportsGraphQL34NCAAFBGameHydrateOperationResponse10NcaafbGame_h
@import Foundation;

@class XSportsGraphQL.NCAAFBGameHydrateOperationResponse.NcaafbGame.BasicData ?, XSportsGraphQL.NCAAFBGameHydrateOperationResponse.NcaafbGame.GameDetail ?, XSportsGraphQL.NCAAFBGameHydrateOperationResponse.NcaafbGame.Stats ?, XSportsGraphQL.NCAAFBGameLineupFragment ?, XSportsGraphQL.NCAAFBGamePlayFragment ?, XSportsGraphQL.NCAAFBGamePollRankingsFragment ?, XSportsGraphQL.NCAAFBGameScoreInfoFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSa -> XSportsGraphQL.NCAAFBGameHydrateOperationResponse.NcaafbGame.PlayByPlay ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NCAAFBGameHydrateOperationResponse.NcaafbGame : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.NCAAFBGameHydrateOperationResponse.NcaafbGame.BasicData ? basic_data;
    XSportsGraphQL.NCAAFBGameHydrateOperationResponse.NcaafbGame.GameDetail ? game_detail;
    Swift.String id;
    XSportsGraphQL.NCAAFBGameLineupFragment ? lineups;
    Swift.Array -> XSportsGraphQL.NCAAFBGameHydrateOperationResponse.NcaafbGame.PlayByPlay ? play_by_play;
    XSportsGraphQL.NCAAFBGamePollRankingsFragment ? poll_rankings;
    XSportsGraphQL.NCAAFBGamePlayFragment ? recent_play;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    XSportsGraphQL.NCAAFBGameScoreInfoFragment ? score;
    XSportsGraphQL.NCAAFBGameHydrateOperationResponse.NcaafbGame.Stats ? stats;
}

@end

#endif /* _TtCC14XSportsGraphQL34NCAAFBGameHydrateOperationResponse10NcaafbGame_h */
