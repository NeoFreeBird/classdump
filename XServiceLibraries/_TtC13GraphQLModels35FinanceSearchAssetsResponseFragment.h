//
#ifndef _TtC13GraphQLModels35FinanceSearchAssetsResponseFragment_h
#define _TtC13GraphQLModels35FinanceSearchAssetsResponseFragment_h
@import Foundation;

@class GraphQLModels.FinancePageCursorFragment ?, _$sSSSg, _$sSa -> GraphQLModels.FinanceAssetSuggestionFragment, _TtCs12_SwiftObject;

@interface GraphQLModels.FinanceSearchAssetsResponseFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.FinancePageCursorFragment ? next_cursor;
    Swift.String? normalized_query;
    Swift.String? request_id;
    Swift.Array -> GraphQLModels.FinanceAssetSuggestionFragment suggestions;
}

@end

#endif /* _TtC13GraphQLModels35FinanceSearchAssetsResponseFragment_h */
