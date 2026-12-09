//
#ifndef _TtCOC13GraphQLModels22TimelinePromptFragment7Content23TimelineRelevancePrompt_h
#define _TtCOC13GraphQLModels22TimelinePromptFragment7Content23TimelineRelevancePrompt_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.RelevancePromptDisplayType, GraphQLModels.TimelineCallbackFragment, GraphQLModels.TimelineCallbackFragment ?, GraphQLModels.Union GraphQLModels.TimelineRelevancePromptFollowUpFeedbackTypeFragment ?, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelinePromptFragment.Content.TimelineRelevancePrompt : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String confirmation;
    GraphQLModels.Enumeration GraphQLScalars.RelevancePromptDisplayType display_type;
    GraphQLModels.TimelineCallbackFragment is_relevant_callback;
    GraphQLModels.Union GraphQLModels.TimelineRelevancePromptFollowUpFeedbackTypeFragment ? is_relevant_follow_up;
    Swift.String is_relevant_text;
    GraphQLModels.TimelineCallbackFragment ? neutral_callback;
    Swift.String? neutral_text;
    GraphQLModels.TimelineCallbackFragment not_relevant_callback;
    GraphQLModels.Union GraphQLModels.TimelineRelevancePromptFollowUpFeedbackTypeFragment ? not_relevant_follow_up;
    Swift.String not_relevant_text;
    Swift.String relevance_prompt_title;
    Swift.String? subtitle;
}

@end

#endif /* _TtCOC13GraphQLModels22TimelinePromptFragment7Content23TimelineRelevancePrompt_h */
