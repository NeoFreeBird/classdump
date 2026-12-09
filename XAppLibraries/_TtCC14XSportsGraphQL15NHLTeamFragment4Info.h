//
#ifndef _TtCC14XSportsGraphQL15NHLTeamFragment4Info_h
#define _TtCC14XSportsGraphQL15NHLTeamFragment4Info_h
@import Foundation;

@class XSportsGraphQL.NHLLeagueRefFragment ?, XSportsGraphQL.SportsDataImageFragment ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.NHLTeamFragment.Info.Colors, _$sSa -> XSportsGraphQL.SportsDataImageFragment, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NHLTeamFragment.Info : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String abbreviation;
    Swift.Array -> XSportsGraphQL.NHLTeamFragment.Info.Colors colors;
    XSportsGraphQL.NHLLeagueRefFragment ? conference;
    XSportsGraphQL.NHLLeagueRefFragment ? division;
    Swift.Array -> XSportsGraphQL.SportsDataImageFragment images;
    XSportsGraphQL.SportsDataImageFragment ? logo;
    Swift.String? market;
    Swift.String name;
    Swift.String? short_name;
    Swift.String? sportradar_id;
    nominal type descriptor for GraphQLScalars.NumericString ? x_user_id;
}

@end

#endif /* _TtCC14XSportsGraphQL15NHLTeamFragment4Info_h */
