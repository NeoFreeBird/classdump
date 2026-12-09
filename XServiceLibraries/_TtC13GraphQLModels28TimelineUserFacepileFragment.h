//
#ifndef _TtC13GraphQLModels28TimelineUserFacepileFragment_h
#define _TtC13GraphQLModels28TimelineUserFacepileFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineMessageActionType ?, GraphQLModels.Enumeration GraphQLScalars.TimelineUserFacepileDisplayType ?, GraphQLModels.TimelineMessageTextActionFragment ?, _$sSa -> GraphQLModels.UserResultsFragment, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineUserFacepileFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TimelineMessageTextActionFragment ? action;
    GraphQLModels.Enumeration GraphQLScalars.TimelineMessageActionType ? action_type;
    GraphQLModels.Enumeration GraphQLScalars.TimelineUserFacepileDisplayType ? display_type;
    Swift.Bool? displays_featuring_text;
    Swift.Array -> GraphQLModels.UserResultsFragment featured_users_results;
    Swift.Array -> GraphQLModels.UserResultsFragment users_results;
}

@end

#endif /* _TtC13GraphQLModels28TimelineUserFacepileFragment_h */
