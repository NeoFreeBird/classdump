//
#ifndef _TtC14XSportsGraphQL22MLBGameSummaryFragment_h
#define _TtC14XSportsGraphQL22MLBGameSummaryFragment_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.MLBGameSummaryFragment.Season ?, XSportsGraphQL.MLBGameSummaryFragment.Series ?, XSportsGraphQL.MLBGameSummaryFragment.Winner ?, XSportsGraphQL.MLBGameTeamFragment, XSportsGraphQL.SportsDataVenueFragment ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13MLBGameStatusOMn, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13MLBSeasonTypeOMn ?, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$ss5Int32VMn ?, _$ss5Int64VMn, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.MLBGameSummaryFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLScalars.NumericString ? actual_end_ms;
    nominal type descriptor for GraphQLScalars.NumericString ? actual_start_ms;
    nominal type descriptor for Swift.Int64 ? attendance;
    XSportsGraphQL.MLBGameTeamFragment away;
    Swift.String? day_night;
    Swift.Bool double_header;
    Swift.String? duration;
    nominal type descriptor for Swift.Int32 ? game_number;
    XSportsGraphQL.MLBGameTeamFragment home;
    Swift.Bool neutral_site;
    nominal type descriptor for GraphQLScalars.NumericString ? rescheduled_from_ms;
    Swift.String? rescheduled_reason;
    nominal type descriptor for GraphQLScalars.NumericString scheduled_ms;
    XSportsGraphQL.MLBGameSummaryFragment.Season ? season;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MLBSeasonType ? season_type;
    nominal type descriptor for Swift.Int32 ? season_year;
    XSportsGraphQL.MLBGameSummaryFragment.Series ? series;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MLBGameStatus status;
    Swift.String? status_detail;
    Swift.String title;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_ms;
    XSportsGraphQL.SportsDataVenueFragment ? venue;
    nominal type descriptor for Swift.Int64 version;
    XSportsGraphQL.MLBGameSummaryFragment.Winner ? winner;
}

@end

#endif /* _TtC14XSportsGraphQL22MLBGameSummaryFragment_h */
