//
#ifndef _TtCC14XSportsGraphQL22NCAAFBGamePlayFragment7Details_h
#define _TtCC14XSportsGraphQL22NCAAFBGamePlayFragment7Details_h
@import Foundation;

@class XSportsGraphQL.NCAAFBGamePlayFragment.Details.EndYardline ?, XSportsGraphQL.NCAAFBGamePlayFragment.Details.Penalty ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars22FootballDetailCategoryOMn, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.NCAAFBGamePlayFragment.Details.Players, _$sSbSg, _$ss5Int16VMn, _$ss5Int16VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NCAAFBGamePlayFragment.Details : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.FootballDetailCategory category;
    Swift.String description;
    nominal type descriptor for Swift.Int16 end_location;
    XSportsGraphQL.NCAAFBGamePlayFragment.Details.EndYardline ? end_yardline;
    Swift.Bool? nullified;
    XSportsGraphQL.NCAAFBGamePlayFragment.Details.Penalty ? penalty;
    Swift.Array -> XSportsGraphQL.NCAAFBGamePlayFragment.Details.Players players;
    Swift.String? result;
    nominal type descriptor for Swift.Int16 sequence;
    nominal type descriptor for Swift.Int16 start_location;
    Swift.String? team_side;
    nominal type descriptor for Swift.Int16 ? yards;
}

@end

#endif /* _TtCC14XSportsGraphQL22NCAAFBGamePlayFragment7Details_h */
