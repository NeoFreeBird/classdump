//
#ifndef _TtC13GraphQLModels21BirdwatchNoteFragment_h
#define _TtC13GraphQLModels21BirdwatchNoteFragment_h
@import Foundation;

@class GraphQLModels.ApiGrokTranslateResponseFragment ?, GraphQLModels.Enumeration GraphQLScalars.BirdwatchNoteRatingStatus ?, GraphQLScalars.NumericString, _$sSSSg, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.BirdwatchNoteFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.ApiGrokTranslateResponseFragment ? grok_translated_community_note_with_availability;
    Swift.Bool? is_community_note_translatable;
    Swift.Bool? is_in_account_language;
    Swift.String? language;
    GraphQLModels.Enumeration GraphQLScalars.BirdwatchNoteRatingStatus ? rating_status;
    GraphQLScalars.NumericString rest_id;
}

@end

#endif /* _TtC13GraphQLModels21BirdwatchNoteFragment_h */
