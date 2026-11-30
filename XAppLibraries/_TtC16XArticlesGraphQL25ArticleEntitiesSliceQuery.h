//
#ifndef _TtC16XArticlesGraphQL25ArticleEntitiesSliceQuery_h
#define _TtC16XArticlesGraphQL25ArticleEntitiesSliceQuery_h
@import Foundation;

@class Swift.Bool, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars21ArticleLifecycleInputOMn, _$s8TFSModel16PendingStateNodeMp ?, _$sSDyS2SGSg, _$sSSSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject, __C.TNLHTTPMethod;

@interface XArticlesGraphQL.ArticleEntitiesSliceQuery : Swift._SwiftObject { // (Swift)
    /* instance variables */
    protocol descriptor for TFSModel.PendingStateNode ? pendingStateNode;
    [Swift.String : Swift.String]? additionalHeaderFields;
    Swift.Bool attestRequestPayload;
    __C.TNLHTTPMethod graphQLHTTPMethod;
    nominal type descriptor for GraphQLScalars.NumericString userID;
    nominal type descriptor for GraphQLScalars.ArticleLifecycleInput lifecycle;
    nominal type descriptor for Swift.Int32 ? count;
    Swift.String? cursor;
}

@end

#endif /* _TtC16XArticlesGraphQL25ArticleEntitiesSliceQuery_h */
