//
#ifndef _TtCC13GraphQLModels13TweetFragment6Legacy_h
#define _TtCC13GraphQLModels13TweetFragment6Legacy_h
@import Foundation;

@class GraphQLModels.ApiConversationControlFragment ?, GraphQLModels.ApiGeoFeatureFragment ?, GraphQLModels.ApiPlaceFragment ?, GraphQLModels.EntitySetFragment ?, GraphQLModels.TweetFragment.Legacy.CurrentUserRetweet ?, GraphQLModels.TweetFragment.Legacy.ExtendedEntities ?, GraphQLModels.TweetFragment.Legacy.QuotedStatusPermalink ?, GraphQLModels.TweetFragment.Legacy.RetweetedStatusResults ?, GraphQLModels.TweetFragment.Legacy.Scopes ?, GraphQLModels.TweetFragment.Legacy.SelfThread ?, GraphQLModels.TweetFragment.Legacy.WithheldEntities ?, _$sSSSg, _$sSa -> _$ss5Int64VMn ?, _$sSaySSGSg, _$sSbSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TweetFragment.Legacy : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int64 ? bookmark_count;
    Swift.String? composer_source;
    GraphQLModels.ApiConversationControlFragment ? conversation_control;
    Swift.String? conversation_id_str;
    Swift.Bool? conversation_muted;
    GraphQLModels.ApiGeoFeatureFragment ? coordinates;
    Swift.String? created_at;
    GraphQLModels.TweetFragment.Legacy.CurrentUserRetweet ? current_user_retweet;
    Swift.Array -> nominal type descriptor for Swift.Int64 ? display_text_range;
    GraphQLModels.EntitySetFragment ? entities;
    GraphQLModels.TweetFragment.Legacy.ExtendedEntities ? extended_entities;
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
    GraphQLModels.TweetFragment.Legacy.QuotedStatusPermalink ? quoted_status_permalink;
    nominal type descriptor for Swift.Int64 ? reply_count;
    nominal type descriptor for Swift.Int64 ? retweet_count;
    Swift.Bool? retweeted;
    GraphQLModels.TweetFragment.Legacy.RetweetedStatusResults ? retweeted_status_results;
    GraphQLModels.TweetFragment.Legacy.Scopes ? scopes;
    GraphQLModels.TweetFragment.Legacy.SelfThread ? self_thread;
    Swift.String? user_id_str;
    GraphQLModels.TweetFragment.Legacy.WithheldEntities ? withheld_entities;
    [Swift.String]? withheld_in_countries;
    Swift.String? withheld_scope;
    Swift.String? withheld_text;
}

@end

#endif /* _TtCC13GraphQLModels13TweetFragment6Legacy_h */
