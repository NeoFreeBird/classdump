//
#ifndef _TtC16XArticlesGraphQL28ArticleEntityContentFragment_h
#define _TtC16XArticlesGraphQL28ArticleEntityContentFragment_h
@import Foundation;

@class XArticlesGraphQL.ArticleEntityContentFragment.LifecycleState ?, XArticlesGraphQL.ArticleEntityContentFragment.Metadata ?, XArticlesGraphQL.DraftJsContentStateFragment ?, _$s14GraphQLScalars13NumericStringVMn, _$sSSSg, _$sSa -> XArticlesGraphQL.ArticleEntityContentFragment.MediaEntitiesResults ?, _TtCs12_SwiftObject;

@interface XArticlesGraphQL.ArticleEntityContentFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XArticlesGraphQL.DraftJsContentStateFragment ? content_state;
    XArticlesGraphQL.ArticleEntityContentFragment.LifecycleState ? lifecycle_state;
    Swift.Array -> XArticlesGraphQL.ArticleEntityContentFragment.MediaEntitiesResults ? media_entities_results;
    XArticlesGraphQL.ArticleEntityContentFragment.Metadata ? metadata;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    Swift.String? summary_text;
    Swift.String? title;
}

@end

#endif /* _TtC16XArticlesGraphQL28ArticleEntityContentFragment_h */
