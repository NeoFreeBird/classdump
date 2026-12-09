//
#ifndef _TtCCC13GraphQLModels40TweetWithVisibilityResultsFieldsFragment5Tweet6Legacy_h
#define _TtCCC13GraphQLModels40TweetWithVisibilityResultsFieldsFragment5Tweet6Legacy_h
@import Foundation;

@class GraphQLModels.ApiConversationControlFragment ?, GraphQLModels.ApiGeoFeatureFragment ?, GraphQLModels.ApiPlaceFragment ?, GraphQLModels.EntitySetFragment ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.CurrentUserRetweet ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.ExtendedEntities ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.QuotedStatusPermalink ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.RetweetedStatusResults ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.Scopes ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.SelfThread ?, GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.WithheldEntities ?, _$sSSSg, _$sSa -> _$ss5Int64VMn ?, _$sSaySSGSg, _$sSbSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int64 ? bookmark_count;
    Swift.String? composer_source;
    GraphQLModels.ApiConversationControlFragment ? conversation_control;
    Swift.String? conversation_id_str;
    Swift.Bool? conversation_muted;
    GraphQLModels.ApiGeoFeatureFragment ? coordinates;
    Swift.String? created_at;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.CurrentUserRetweet ? current_user_retweet;
    Swift.Array -> nominal type descriptor for Swift.Int64 ? display_text_range;
    GraphQLModels.EntitySetFragment ? entities;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.ExtendedEntities ? extended_entities;
    nominal type descriptor for Swift.Int64 ? favorite_count;
    Swift.String? full_text;
    Swift.String? in_reply_to_status_id_str;
    Swift.Bool? is_quote_status;
    Swift.String? lang;
    GraphQLModels.ApiPlaceFragment ? place;
    Swift.Bool? possibly_sensitive;
    Swift.Bool? possibly_sensitive_editable;
    nominal type descriptor for Swift.Int64 ? quote_count;
    Swift.String? quoted_status_id_str;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.QuotedStatusPermalink ? quoted_status_permalink;
    nominal type descriptor for Swift.Int64 ? reply_count;
    nominal type descriptor for Swift.Int64 ? retweet_count;
    Swift.Bool? retweeted;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.RetweetedStatusResults ? retweeted_status_results;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.Scopes ? scopes;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.SelfThread ? self_thread;
    Swift.String? user_id_str;
    GraphQLModels.TweetWithVisibilityResultsFieldsFragment.Tweet.Legacy.WithheldEntities ? withheld_entities;
    [Swift.String]? withheld_in_countries;
    Swift.String? withheld_scope;
    Swift.String? withheld_text;
}

@end

#endif /* _TtCCC13GraphQLModels40TweetWithVisibilityResultsFieldsFragment5Tweet6Legacy_h */
