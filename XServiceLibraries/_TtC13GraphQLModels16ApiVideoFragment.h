//
#ifndef _TtC13GraphQLModels16ApiVideoFragment_h
#define _TtC13GraphQLModels16ApiVideoFragment_h
@import Foundation;

@class GraphQLModels.ApiImageFragment ?, GraphQLModels.AspectRatioFragment, GraphQLScalars.NumericString ?, _$sSa -> GraphQLModels.VideoVariantFragment, _$sSbSg, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface GraphQLModels.ApiVideoFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.AspectRatioFragment aspect_ratio;
    nominal type descriptor for Swift.Int64 duration_millis;
    Swift.Bool? embeddable;
    GraphQLModels.ApiImageFragment ? preview_image;
    Swift.Array -> GraphQLModels.VideoVariantFragment variants;
    GraphQLScalars.NumericString ? view_count;
}

@end

#endif /* _TtC13GraphQLModels16ApiVideoFragment_h */
