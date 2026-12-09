//
#ifndef _TtCC13GraphQLModels40TweetWithVisibilityResultsFieldsFragment5Tweet_h
#define _TtCC13GraphQLModels40TweetWithVisibilityResultsFieldsFragment5Tweet_h
@import Foundation;

@class GraphQLModels.ApiGrokAnnotationsFragment ?, GraphQLModels.ApiGrokTranslateResponseFragment ?, GraphQLModels.ArticleEntityDataFragment ?, GraphQLModels.BirdwatchPivotFragment ?, GraphQLModels.CardFragment ?, GraphQLModels.CommunityAnalysisContentFragment ?, GraphQLModels.CommunityMembershipFragment ?, GraphQLModels.ContentDisclosureFragment ?, GraphQLModels.DownvotePerspectiveFragment ?, GraphQLModels.EditPerspectiveFragment ?, GraphQLModels.JetfuelDataFragment ?, GraphQLModels.LiveEventPostContextFragment ?, GraphQLModels.NoteTweetDataFragment ?, GraphQLModels.PlaylistRefFragment ?, GraphQLModels.PostCtaResponseFragment ?, GraphQLModels.PreviousCountsFragment ?, GraphQLModels.ReactionContextFragment ?, GraphQLModels.SportsPostContextFragment ?, GraphQLModels.StatusPerspectiveFragment ?, GraphQLModels.SuperFollowsUserResultsFragment ?, GraphQLModels.TimelineForwardPivotFragment ?, GraphQLModels.TweetCommunityRelationshipFragment ?, GraphQLModels.TweetConversationContextFragment ?, GraphQLModels.TweetQuickPromoteEligibilityResponseFragment ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.ConversationControlDetails ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Core ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.ExclusiveTweetInfo ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.QuotedTweetResults ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.TrendResults ?, GraphQLModels.Union GraphQLModels.EditControlFragment ?, GraphQLModels.UnmentionDataFragment ?, GraphQLModels.UnmentionInfoFragment ?, GraphQLModels.UserCommunityRelationshipRoleFragment ?, GraphQLModels.ViewCountInfoFragment ?, GraphQLModels.VoiceInfoFragment ?, GraphQLScalars.NumericString, _$sSaySSGSg, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.ArticleEntityDataFragment ? article;
    GraphQLModels.UserCommunityRelationshipRoleFragment ? author_community_relationship;
    GraphQLModels.BirdwatchPivotFragment ? birdwatch_pivot;
    GraphQLModels.CardFragment ? card;
    GraphQLModels.CommunityAnalysisContentFragment ? community_analysis;
    GraphQLModels.CommunityMembershipFragment ? community_membership;
    GraphQLModels.TweetCommunityRelationshipFragment ? community_relationship;
    GraphQLModels.ContentDisclosureFragment ? content_disclosure;
    GraphQLModels.TweetConversationContextFragment ? conversation_context;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.ConversationControlDetails ? conversation_control_details;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Core ? core;
    GraphQLModels.PostCtaResponseFragment ? cta;
    GraphQLModels.DownvotePerspectiveFragment ? downvote_perspective;
    GraphQLModels.Union GraphQLModels.EditControlFragment ? edit_control;
    GraphQLModels.EditPerspectiveFragment ? edit_perspective;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.ExclusiveTweetInfo ? exclusive_tweet_info;
    Swift.Bool? grok_analysis_button;
    [Swift.String]? grok_analysis_followups;
    GraphQLModels.ApiGrokAnnotationsFragment ? grok_annotations;
    GraphQLModels.ApiGrokTranslateResponseFragment ? grok_translated_post_with_availability;
    Swift.Bool? has_birdwatch_notes;
    Swift.Bool? is_translatable;
    GraphQLModels.JetfuelDataFragment ? jetfuel_attachment;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy ? legacy;
    GraphQLModels.LiveEventPostContextFragment ? live_event_post_context;
    GraphQLModels.NoteTweetDataFragment ? note_tweet;
    GraphQLModels.StatusPerspectiveFragment ? perspective;
    GraphQLModels.PlaylistRefFragment ? playlist;
    GraphQLModels.PreviousCountsFragment ? previous_counts;
    GraphQLModels.TweetQuickPromoteEligibilityResponseFragment ? quick_promote_eligibility;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.QuotedTweetResults ? quoted_tweet_results;
    GraphQLModels.ReactionContextFragment ? reaction_context;
    GraphQLScalars.NumericString rest_id;
    GraphQLModels.TimelineForwardPivotFragment ? soft_intervention_pivot;
    GraphQLModels.SportsPostContextFragment ? sports_post_context;
    GraphQLModels.SuperFollowsUserResultsFragment ? super_follows_conversation_user_results;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.TrendResults ? trend_results;
    GraphQLModels.UnmentionDataFragment ? unmention_data;
    GraphQLModels.UnmentionInfoFragment ? unmention_info;
    GraphQLModels.ViewCountInfoFragment ? view_count_info;
    GraphQLModels.VoiceInfoFragment ? voice_info;
}

@end

#endif /* _TtCC13GraphQLModels40TweetWithVisibilityResultsFieldsFragment5Tweet_h */
