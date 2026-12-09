//
#ifndef _TtCC14XSportsGraphQL31NCAAFBLiveGameOperationResponse10NcaafbGame_h
#define _TtCC14XSportsGraphQL31NCAAFBLiveGameOperationResponse10NcaafbGame_h
@import Foundation;

@class XSportsGraphQL.NCAAFBGameScoreUpdateFragment ?, XSportsGraphQL.NCAAFBLiveGameOperationResponse.NcaafbGame.GameDetail ?, XSportsGraphQL.NCAAFBLiveGameOperationResponse.NcaafbGame.Stats ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSa -> XSportsGraphQL.NCAAFBLiveGameOperationResponse.NcaafbGame.PlayByPlay ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NCAAFBLiveGameOperationResponse.NcaafbGame : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.NCAAFBLiveGameOperationResponse.NcaafbGame.GameDetail ? game_detail;
    Swift.String id;
    Swift.Array -> XSportsGraphQL.NCAAFBLiveGameOperationResponse.NcaafbGame.PlayByPlay ? play_by_play;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    XSportsGraphQL.NCAAFBGameScoreUpdateFragment ? score;
    XSportsGraphQL.NCAAFBLiveGameOperationResponse.NcaafbGame.Stats ? stats;
}

@end

#endif /* _TtCC14XSportsGraphQL31NCAAFBLiveGameOperationResponse10NcaafbGame_h */
