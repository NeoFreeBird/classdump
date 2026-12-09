//
#ifndef _TtC13GraphQLModels20TimelineUserFragment_h
#define _TtC13GraphQLModels20TimelineUserFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineUserDisplayType, GraphQLModels.TimelinePromotedMetadataFragment ?, GraphQLModels.TimelineUserReactiveTriggersFragment ?, GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ?, GraphQLModels.UserResultsFragment, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineUserFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.Enumeration GraphQLScalars.TimelineUserDisplayType display_type;
    Swift.Bool? enable_reactive_blending;
    GraphQLModels.TimelinePromotedMetadataFragment ? promoted_metadata;
    GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ? social_context;
    GraphQLModels.TimelineUserReactiveTriggersFragment ? user_reactive_triggers;
    GraphQLModels.UserResultsFragment user_results;
}

@end

#endif /* _TtC13GraphQLModels20TimelineUserFragment_h */
