//
#ifndef _TtC13GraphQLModels25AudioSpaceSharingFragment_h
#define _TtC13GraphQLModels25AudioSpaceSharingFragment_h
@import Foundation;

@class GraphQLModels.Union GraphQLModels.AudioSpaceSharingFragment.SharedItem, GraphQLModels.UserResultsFragment, GraphQLScalars.NumericString, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface GraphQLModels.AudioSpaceSharingFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int64 created_at_ms;
    GraphQLModels.Union GraphQLModels.AudioSpaceSharingFragment.SharedItem shared_item;
    GraphQLScalars.NumericString sharing_id;
    nominal type descriptor for Swift.Int64 updated_at_ms;
    GraphQLModels.UserResultsFragment user_results;
}

@end

#endif /* _TtC13GraphQLModels25AudioSpaceSharingFragment_h */
