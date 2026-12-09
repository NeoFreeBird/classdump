//
#ifndef _TtC13GraphQLModels19LegacyTweetFragment_h
#define _TtC13GraphQLModels19LegacyTweetFragment_h
@import Foundation;

@class GraphQLModels.ApiConversationControlFragment ?, GraphQLModels.ApiGeoFeatureFragment ?, GraphQLModels.ApiPlaceFragment ?, GraphQLModels.EntitySetFragment ?, GraphQLModels.LegacyTweetFragment.CurrentUserRetweet ?, GraphQLModels.LegacyTweetFragment.ExtendedEntities ?, GraphQLModels.LegacyTweetFragment.QuotedStatusPermalink ?, GraphQLModels.LegacyTweetFragment.Scopes ?, GraphQLModels.LegacyTweetFragment.SelfThread ?, GraphQLModels.LegacyTweetFragment.WithheldEntities ?, _$sSSSg, _$sSa -> _$ss5Int64VMn ?, _$sSaySSGSg, _$sSbSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.LegacyTweetFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int64 ? bookmark_count;
    Swift.String? composer_source;
    GraphQLModels.ApiConversationControlFragment ? conversation_control;
    Swift.String? conversation_id_str;
    Swift.Bool? conversation_muted;
    GraphQLModels.ApiGeoFeatureFragment ? coordinates;
    Swift.String? created_at;
    GraphQLModels.LegacyTweetFragment.CurrentUserRetweet ? current_user_retweet;
    Swift.Array -> nominal type descriptor for Swift.Int64 ? display_text_range;
    GraphQLModels.EntitySetFragment ? entities;
    GraphQLModels.LegacyTweetFragment.ExtendedEntities ? extended_entities;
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
    GraphQLModels.LegacyTweetFragment.QuotedStatusPermalink ? quoted_status_permalink;
    nominal type descriptor for Swift.Int64 ? reply_count;
    nominal type descriptor for Swift.Int64 ? retweet_count;
    Swift.Bool? retweeted;
    GraphQLModels.LegacyTweetFragment.Scopes ? scopes;
    GraphQLModels.LegacyTweetFragment.SelfThread ? self_thread;
    Swift.String? user_id_str;
    GraphQLModels.LegacyTweetFragment.WithheldEntities ? withheld_entities;
    [Swift.String]? withheld_in_countries;
    Swift.String? withheld_scope;
    Swift.String? withheld_text;
}

@end

#endif /* _TtC13GraphQLModels19LegacyTweetFragment_h */
