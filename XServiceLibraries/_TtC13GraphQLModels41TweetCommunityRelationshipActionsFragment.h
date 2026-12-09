//
#ifndef _TtC13GraphQLModels41TweetCommunityRelationshipActionsFragment_h
#define _TtC13GraphQLModels41TweetCommunityRelationshipActionsFragment_h
@import Foundation;

@class GraphQLModels.Union GraphQLModels.CommunityTweetPinActionResultFragment, GraphQLModels.Union GraphQLModels.CommunityTweetUnpinActionResultFragment, GraphQLScalars.NumericString, _TtCs12_SwiftObject;

@interface GraphQLModels.TweetCommunityRelationshipActionsFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.Union GraphQLModels.CommunityTweetPinActionResultFragment pin_action_result;
    GraphQLScalars.NumericString rest_id;
    GraphQLModels.Union GraphQLModels.CommunityTweetUnpinActionResultFragment unpin_action_result;
}

@end

#endif /* _TtC13GraphQLModels41TweetCommunityRelationshipActionsFragment_h */
