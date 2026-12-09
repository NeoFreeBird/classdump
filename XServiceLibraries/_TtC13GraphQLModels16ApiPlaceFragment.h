//
#ifndef _TtC13GraphQLModels16ApiPlaceFragment_h
#define _TtC13GraphQLModels16ApiPlaceFragment_h
@import Foundation;

@class GraphQLModels.ApiPlaceFragment.Attributes ?, GraphQLModels.ApiPlaceFragment.BoundingBoxPolygon ?, GraphQLModels.ApiPlaceFragment.VendorInfo ?, _$sSSSg, _$sSaySdGSg, _TtCs12_SwiftObject;

@interface GraphQLModels.ApiPlaceFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.ApiPlaceFragment.Attributes ? attributes;
    GraphQLModels.ApiPlaceFragment.BoundingBoxPolygon ? bounding_box_polygon;
    [Swift.Double]? centroid;
    Swift.String? country;
    Swift.String? country_code;
    Swift.String? full_name;
    Swift.String? id;
    Swift.String? name;
    Swift.String? place_type;
    GraphQLModels.ApiPlaceFragment.VendorInfo ? vendor_info;
}

@end

#endif /* _TtC13GraphQLModels16ApiPlaceFragment_h */
