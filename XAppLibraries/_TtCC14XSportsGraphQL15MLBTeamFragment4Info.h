//
#ifndef _TtCC14XSportsGraphQL15MLBTeamFragment4Info_h
#define _TtCC14XSportsGraphQL15MLBTeamFragment4Info_h
@import Foundation;

@class XSportsGraphQL.MLBLeagueRefFragment ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.MLBTeamFragment.Info.Colors, _$sSa -> XSportsGraphQL.SportsDataImageFragment, _$sSaySSG, _TtCs12_SwiftObject;

@interface XSportsGraphQL.MLBTeamFragment.Info : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String abbreviation;
    Swift.Array -> XSportsGraphQL.MLBTeamFragment.Info.Colors colors;
    XSportsGraphQL.MLBLeagueRefFragment ? division;
    Swift.Array -> XSportsGraphQL.SportsDataImageFragment images;
    XSportsGraphQL.MLBLeagueRefFragment ? league;
    Swift.String? market;
    Swift.String name;
    [Swift.String] nicknames;
    Swift.String? short_name;
    Swift.String? sportradar_id;
    nominal type descriptor for GraphQLScalars.NumericString ? x_user_id;
}

@end

#endif /* _TtCC14XSportsGraphQL15MLBTeamFragment4Info_h */
