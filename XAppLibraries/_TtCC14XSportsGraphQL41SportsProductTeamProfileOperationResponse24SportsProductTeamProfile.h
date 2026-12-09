//
#ifndef _TtCC14XSportsGraphQL41SportsProductTeamProfileOperationResponse24SportsProductTeamProfile_h
#define _TtCC14XSportsGraphQL41SportsProductTeamProfileOperationResponse24SportsProductTeamProfile_h
@import Foundation;

@class XSportsGraphQL.SportsProductCoachFragment ?, XSportsGraphQL.SportsProductVenueDetailFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.SportsProductCoachFragment, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.SportsProductTeamProfileOperationResponse.SportsProductTeamProfile : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? abbreviation;
    Swift.String? championship_seasons;
    nominal type descriptor for Swift.Int32 ? championships_won;
    Swift.Array -> XSportsGraphQL.SportsProductCoachFragment coaches;
    Swift.String? conference;
    nominal type descriptor for Swift.Int32 ? conference_titles;
    Swift.String? division;
    nominal type descriptor for Swift.Int32 ? division_titles;
    nominal type descriptor for Swift.Int32 ? founded;
    Swift.String? general_manager;
    XSportsGraphQL.SportsProductCoachFragment ? head_coach;
    Swift.String league;
    Swift.String? market;
    Swift.String? mascot;
    Swift.String? name;
    Swift.String? owner;
    nominal type descriptor for Swift.Int32 ? playoff_appearances;
    Swift.String? president;
    nominal type descriptor for GraphQLScalars.NumericString team_id;
    XSportsGraphQL.SportsProductVenueDetailFragment ? venue;
}

@end

#endif /* _TtCC14XSportsGraphQL41SportsProductTeamProfileOperationResponse24SportsProductTeamProfile_h */
