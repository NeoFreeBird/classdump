//
#ifndef _TtC13GraphQLModels16ApiMediaFragment_h
#define _TtC13GraphQLModels16ApiMediaFragment_h
@import Foundation;

@class GraphQLModels.ApiMediaFragment.Cta ?, GraphQLModels.ApiMediaFragment.MediaAvailability ?, GraphQLModels.SensitiveMediaWarningFragment ?, GraphQLModels.Union GraphQLModels.ApiMediaInfoFragment ?, GraphQLScalars.NumericString ?, _$sSS, _$sSSSg, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.ApiMediaFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.ApiMediaFragment.Cta ? cta;
    Swift.String id;
    Swift.Bool? is360;
    GraphQLModels.ApiMediaFragment.MediaAvailability ? media_availability;
    GraphQLScalars.NumericString ? media_id;
    GraphQLModels.Union GraphQLModels.ApiMediaInfoFragment ? media_info;
    Swift.String? media_key;
    GraphQLModels.SensitiveMediaWarningFragment ? sensitive_media_warning;
}

@end

#endif /* _TtC13GraphQLModels16ApiMediaFragment_h */
