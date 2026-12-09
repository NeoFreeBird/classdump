//
#ifndef _TtC14XSportsGraphQL23NFLRosterPlayerFragment_h
#define _TtC14XSportsGraphQL23NFLRosterPlayerFragment_h
@import Foundation;

@class XSportsGraphQL.NFLRosterPlayerFragment.PlayerHeadshots ?, XSportsGraphQL.NFLRosterPlayerFragment.PlayerInformation ?, XSportsGraphQL.NFLRosterPlayerFragment.PlayerMetadata ?, XSportsGraphQL.NFLTeamFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NFLRosterPlayerFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String id;
    XSportsGraphQL.NFLRosterPlayerFragment.PlayerHeadshots ? player_headshots;
    XSportsGraphQL.NFLRosterPlayerFragment.PlayerInformation ? player_information;
    XSportsGraphQL.NFLRosterPlayerFragment.PlayerMetadata ? player_metadata;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    XSportsGraphQL.NFLTeamFragment ? team;
}

@end

#endif /* _TtC14XSportsGraphQL23NFLRosterPlayerFragment_h */
