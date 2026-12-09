//
#ifndef _TtCCC13GraphQLModels31TimelineResponseObjectsFragment15FeedbackActions5Value_h
#define _TtCCC13GraphQLModels31TimelineResponseObjectsFragment15FeedbackActions5Value_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineConfirmationDisplayType ?, GraphQLModels.Enumeration GraphQLScalars.TimelineFeedbackType, GraphQLModels.Enumeration GraphQLScalars.TimelineHorizonIcon ?, GraphQLModels.TimelineClientEventInfoFragment ?, GraphQLModels.Union GraphQLModels.TimelineResponseObjectsFragment.FeedbackActions.Value.RichBehavior ?, _$sSSSg, _$sSaySSGSg, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineResponseObjectsFragment.FeedbackActions.Value : Swift._SwiftObject { // (Swift)
    /* instance variables */
    [Swift.String]? child_keys;
    GraphQLModels.TimelineClientEventInfoFragment ? client_event_info;
    Swift.String? confirmation;
    GraphQLModels.Enumeration GraphQLScalars.TimelineConfirmationDisplayType ? confirmation_display_type;
    Swift.String? encoded_feedback_request;
    GraphQLModels.Enumeration GraphQLScalars.TimelineFeedbackType feedback_type;
    Swift.String? feedback_url;
    Swift.Bool? has_undo_action;
    GraphQLModels.Enumeration GraphQLScalars.TimelineHorizonIcon ? icon;
    Swift.String? prompt;
    GraphQLModels.Union GraphQLModels.TimelineResponseObjectsFragment.FeedbackActions.Value.RichBehavior ? rich_behavior;
    Swift.String? subprompt;
}

@end

#endif /* _TtCCC13GraphQLModels31TimelineResponseObjectsFragment15FeedbackActions5Value_h */
