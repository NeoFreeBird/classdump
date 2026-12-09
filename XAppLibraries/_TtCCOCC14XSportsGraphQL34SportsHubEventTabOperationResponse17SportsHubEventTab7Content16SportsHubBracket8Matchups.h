//
#ifndef _TtCCOCC14XSportsGraphQL34SportsHubEventTabOperationResponse17SportsHubEventTab7Content16SportsHubBracket8Matchups_h
#define _TtCCOCC14XSportsGraphQL34SportsHubEventTabOperationResponse17SportsHubEventTab7Content16SportsHubBracket8Matchups_h
@import Foundation;

@class _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.SportsHubCompetitorFragment, _$sSa -> XSportsGraphQL.SportsHubEventCardFragment, _$ss5Int32VMn, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.SportsHubEventTabOperationResponse.SportsHubEventTab.Content.SportsHubBracket.Matchups : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int32 ? best_of;
    nominal type descriptor for Swift.Int32 column;
    Swift.Array -> XSportsGraphQL.SportsHubCompetitorFragment competitors;
    Swift.Array -> XSportsGraphQL.SportsHubEventCardFragment games;
    Swift.String? logo_dark_url;
    Swift.String? logo_light_url;
    nominal type descriptor for GraphQLScalars.NumericString ? loser_to_matchup_rest_id;
    nominal type descriptor for Swift.Int32 ? loser_to_slot;
    nominal type descriptor for GraphQLScalars.NumericString matchup_rest_id;
    Swift.String? region_key;
    nominal type descriptor for Swift.Int32 round_sequence;
    Swift.String round_title;
    nominal type descriptor for Swift.Int32 row;
    nominal type descriptor for Swift.Int32 row_span;
    Swift.String? status_text;
    Swift.String? title;
    nominal type descriptor for GraphQLScalars.NumericString ? winner_to_matchup_rest_id;
    nominal type descriptor for Swift.Int32 ? winner_to_slot;
}

@end

#endif /* _TtCCOCC14XSportsGraphQL34SportsHubEventTabOperationResponse17SportsHubEventTab7Content16SportsHubBracket8Matchups_h */
