//
#ifndef _TtC13GraphQLModels25SportsPostContextFragment_h
#define _TtC13GraphQLModels25SportsPostContextFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.SportsPostContextKind ?, GraphQLModels.Enumeration GraphQLScalars.SportsPostContextState, GraphQLModels.SportsPostContextFragment.GameId, GraphQLModels.SportsPostContextFragment.Play ?, GraphQLScalars.NumericString ?, _$sSS, _$sSa -> GraphQLModels.SportsPostContextFragment.Athletes ?, _$sSa -> GraphQLModels.SportsPostContextFragment.Competitors, _TtCs12_SwiftObject;

@interface GraphQLModels.SportsPostContextFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> GraphQLModels.SportsPostContextFragment.Athletes ? athletes;
    Swift.Array -> GraphQLModels.SportsPostContextFragment.Competitors competitors;
    GraphQLModels.SportsPostContextFragment.GameId game_id;
    GraphQLModels.Enumeration GraphQLScalars.SportsPostContextKind ? kind;
    Swift.String league;
    GraphQLModels.SportsPostContextFragment.Play ? play;
    GraphQLScalars.NumericString ? scheduled_at_ms;
    GraphQLModels.Enumeration GraphQLScalars.SportsPostContextState state;
    Swift.String status_text;
    Swift.String title;
    Swift.String url;
}

@end

#endif /* _TtC13GraphQLModels25SportsPostContextFragment_h */
