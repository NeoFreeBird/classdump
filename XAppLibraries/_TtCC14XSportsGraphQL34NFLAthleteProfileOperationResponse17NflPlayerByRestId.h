//
#ifndef _TtCC14XSportsGraphQL34NFLAthleteProfileOperationResponse17NflPlayerByRestId_h
#define _TtCC14XSportsGraphQL34NFLAthleteProfileOperationResponse17NflPlayerByRestId_h
@import Foundation;

@class XSportsGraphQL.NFLAthleteProfileOperationResponse.NflPlayerByRestId.PlayerInformation ?, XSportsGraphQL.NFLAthleteSeasonStatsFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NFLAthleteProfileOperationResponse.NflPlayerByRestId : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String id;
    XSportsGraphQL.NFLAthleteProfileOperationResponse.NflPlayerByRestId.PlayerInformation ? player_information;
    XSportsGraphQL.NFLAthleteSeasonStatsFragment ? prior_season_1;
    XSportsGraphQL.NFLAthleteSeasonStatsFragment ? prior_season_2;
    XSportsGraphQL.NFLAthleteSeasonStatsFragment ? prior_season_3;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    XSportsGraphQL.NFLAthleteSeasonStatsFragment ? season_stats;
}

@end

#endif /* _TtCC14XSportsGraphQL34NFLAthleteProfileOperationResponse17NflPlayerByRestId_h */
