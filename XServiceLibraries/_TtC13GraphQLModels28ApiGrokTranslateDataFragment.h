//
#ifndef _TtC13GraphQLModels28ApiGrokTranslateDataFragment_h
#define _TtC13GraphQLModels28ApiGrokTranslateDataFragment_h
@import Foundation;

@class GraphQLModels.ApiGrokTranslateAssociatedDataFragment ?, GraphQLModels.ApiGrokTranslateDataFragment.Entities, GraphQLScalars.NumericString, _$sSS, _$sSSSg, _$sSa -> GraphQLModels.ApiGrokTranslateRichTextEntityFragment ?, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.ApiGrokTranslateDataFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.ApiGrokTranslateAssociatedDataFragment ? associated_data;
    GraphQLModels.ApiGrokTranslateDataFragment.Entities entities;
    GraphQLScalars.NumericString id;
    Swift.String? preview_translation;
    Swift.Array -> GraphQLModels.ApiGrokTranslateRichTextEntityFragment ? rich_text_entities;
    Swift.String? source_language;
    Swift.String translation;
    Swift.Bool? translation_available;
}

@end

#endif /* _TtC13GraphQLModels28ApiGrokTranslateDataFragment_h */
