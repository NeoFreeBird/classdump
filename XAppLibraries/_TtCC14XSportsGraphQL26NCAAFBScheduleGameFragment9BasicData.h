//
#ifndef _TtCC14XSportsGraphQL26NCAAFBScheduleGameFragment9BasicData_h
#define _TtCC14XSportsGraphQL26NCAAFBScheduleGameFragment9BasicData_h
@import Foundation;

@class _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NflSeasonTypeOMn ?, _$sSSSg, _$sSa -> XSportsGraphQL.NCAAFBTeamFragment, _$ss5Int16VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NCAAFBScheduleGameFragment.BasicData : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NflSeasonType ? season_type;
    nominal type descriptor for Swift.Int16 ? season_week;
    Swift.String? start_time;
    Swift.Array -> XSportsGraphQL.NCAAFBTeamFragment teams;
    Swift.String? venue;
}

@end

#endif /* _TtCC14XSportsGraphQL26NCAAFBScheduleGameFragment9BasicData_h */
