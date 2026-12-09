//
#ifndef _TtC13GraphQLModels24CommunityActionsFragment_h
#define _TtC13GraphQLModels24CommunityActionsFragment_h
@import Foundation;

@class GraphQLModels.Union GraphQLModels.CommunityActionsFragment.JoinActionResult, GraphQLModels.Union GraphQLModels.CommunityActionsFragment.LeaveActionResult, GraphQLModels.Union GraphQLModels.CommunityDeleteActionResultFragment, GraphQLModels.Union GraphQLModels.CommunitySpaceCreateActionResultFragment, GraphQLModels.Union GraphQLModels.CommunitySpotlightSetupActionResultFragment, GraphQLModels.Union GraphQLModels.CommunityTweetPinActionResultFragment, GraphQLScalars.NumericString, _TtCs12_SwiftObject;

@interface GraphQLModels.CommunityActionsFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.Union GraphQLModels.CommunitySpotlightSetupActionResultFragment community_spotlight_setup_action_result;
    GraphQLModels.Union GraphQLModels.CommunityDeleteActionResultFragment delete_action_result;
    GraphQLModels.Union GraphQLModels.CommunityActionsFragment.JoinActionResult join_action_result;
    GraphQLModels.Union GraphQLModels.CommunityActionsFragment.LeaveActionResult leave_action_result;
    GraphQLModels.Union GraphQLModels.CommunityTweetPinActionResultFragment pin_action_result;
    GraphQLScalars.NumericString rest_id;
    GraphQLModels.Union GraphQLModels.CommunitySpaceCreateActionResultFragment space_create_action_result;
}

@end

#endif /* _TtC13GraphQLModels24CommunityActionsFragment_h */
