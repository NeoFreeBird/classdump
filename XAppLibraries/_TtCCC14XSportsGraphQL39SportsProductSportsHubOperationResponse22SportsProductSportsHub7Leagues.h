//
#ifndef _TtCCC14XSportsGraphQL39SportsProductSportsHubOperationResponse22SportsProductSportsHub7Leagues_h
#define _TtCCC14XSportsGraphQL39SportsProductSportsHubOperationResponse22SportsProductSportsHub7Leagues_h
@import Foundation;

@class _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars19SportsProductLeagueOMn, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.SportsProductSportsHubOperationResponse.SportsProductSportsHub.Leagues.ActiveGames, _$sSa -> XSportsGraphQL.SportsProductSportsHubOperationResponse.SportsProductSportsHub.Leagues.ScheduledGamesForWeek, _TtCs12_SwiftObject;

@interface XSportsGraphQL.SportsProductSportsHubOperationResponse.SportsProductSportsHub.Leagues : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> XSportsGraphQL.SportsProductSportsHubOperationResponse.SportsProductSportsHub.Leagues.ActiveGames active_games;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.SportsProductLeague league;
    Swift.String? league_logo_url;
    Swift.String league_name;
    Swift.Array -> XSportsGraphQL.SportsProductSportsHubOperationResponse.SportsProductSportsHub.Leagues.ScheduledGamesForWeek scheduled_games_for_week;
}

@end

#endif /* _TtCCC14XSportsGraphQL39SportsProductSportsHubOperationResponse22SportsProductSportsHub7Leagues_h */
