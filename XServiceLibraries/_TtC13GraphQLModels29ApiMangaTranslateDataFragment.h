//
#ifndef _TtC13GraphQLModels29ApiMangaTranslateDataFragment_h
#define _TtC13GraphQLModels29ApiMangaTranslateDataFragment_h
@import Foundation;

@class GraphQLScalars.NumericString, _$sSS, _$sSSSg, _$sSa -> GraphQLModels.ApiMangaTextElementFragment ?, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.ApiMangaTranslateDataFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int64 ? created_at_ms;
    Swift.String destination_language;
    GraphQLScalars.NumericString media_id;
    Swift.String? source_language;
    Swift.Array -> GraphQLModels.ApiMangaTextElementFragment ? text_elements;
    Swift.String translated_image_url;
}

@end

#endif /* _TtC13GraphQLModels29ApiMangaTranslateDataFragment_h */
