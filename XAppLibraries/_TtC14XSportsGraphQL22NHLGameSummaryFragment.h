//
#ifndef _TtC14XSportsGraphQL22NHLGameSummaryFragment_h
#define _TtC14XSportsGraphQL22NHLGameSummaryFragment_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.NHLGameTeamFragment, XSportsGraphQL.SportsDataVenueFragment ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NHLGameStatusOMn, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NHLPeriodTypeOMn ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NHLSeasonTypeOMn ?, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$ss5Int32VMn ?, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NHLGameSummaryFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLScalars.NumericString ? actual_end_ms;
    nominal type descriptor for GraphQLScalars.NumericString ? actual_start_ms;
    XSportsGraphQL.NHLGameTeamFragment away;
    Swift.String? clock;
    XSportsGraphQL.NHLGameTeamFragment home;
    nominal type descriptor for Swift.Int32 ? period;
    Swift.String? period_label;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NHLPeriodType ? period_type;
    nominal type descriptor for GraphQLScalars.NumericString scheduled_ms;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NHLSeasonType ? season_type;
    nominal type descriptor for Swift.Int32 ? season_year;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NHLGameStatus status;
    Swift.String? status_detail;
    Swift.String title;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_ms;
    XSportsGraphQL.SportsDataVenueFragment ? venue;
    nominal type descriptor for Swift.Int64 version;
    Swift.Bool went_to_overtime;
    Swift.Bool went_to_shootout;
}

@end

#endif /* _TtC14XSportsGraphQL22NHLGameSummaryFragment_h */
