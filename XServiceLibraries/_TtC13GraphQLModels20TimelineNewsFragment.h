//
#ifndef _TtC13GraphQLModels20TimelineNewsFragment_h
#define _TtC13GraphQLModels20TimelineNewsFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineNewsDisplayType, GraphQLModels.TimelineImageVariantFragment ?, GraphQLModels.TimelineUrlFragment, GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ?, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineNewsFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? author;
    Swift.String? description;
    GraphQLModels.TimelineUrlFragment landing_url;
    GraphQLModels.Enumeration GraphQLScalars.TimelineNewsDisplayType news_display_type;
    GraphQLModels.TimelineImageVariantFragment ? original_image;
    Swift.String? pivot_text;
    GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ? social_proof;
    Swift.String title;
}

@end

#endif /* _TtC13GraphQLModels20TimelineNewsFragment_h */
