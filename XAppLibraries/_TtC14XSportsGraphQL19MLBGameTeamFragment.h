//
#ifndef _TtC14XSportsGraphQL19MLBGameTeamFragment_h
#define _TtC14XSportsGraphQL19MLBGameTeamFragment_h
@import Foundation;

@class XSportsGraphQL.MLBPitcherLineFragment ?, XSportsGraphQL.MLBTeamFragment, _$sSS, _$sSSSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.MLBGameTeamFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? abbreviation;
    XSportsGraphQL.MLBPitcherLineFragment ? current_pitcher;
    nominal type descriptor for Swift.Int32 ? errors;
    nominal type descriptor for Swift.Int32 ? hits;
    Swift.String name;
    XSportsGraphQL.MLBPitcherLineFragment ? probable_pitcher;
    nominal type descriptor for Swift.Int32 ? record_losses;
    nominal type descriptor for Swift.Int32 ? record_wins;
    Swift.String? result;
    nominal type descriptor for Swift.Int32 ? runs;
    nominal type descriptor for Swift.Int32 ? seed;
    XSportsGraphQL.MLBPitcherLineFragment ? starting_pitcher;
    XSportsGraphQL.MLBTeamFragment team;
}

@end

#endif /* _TtC14XSportsGraphQL19MLBGameTeamFragment_h */
