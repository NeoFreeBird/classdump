//
#ifndef _TtC13GraphQLModels20FinanceAssetFragment_h
#define _TtC13GraphQLModels20FinanceAssetFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.FinanceTradeDisclaimerPlacement ?, GraphQLModels.FinanceCryptoAssetFragment ?, GraphQLModels.FinanceQuoteFragment ?, GraphQLModels.FinanceStockAssetFragment ?, Swift.Bool, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface GraphQLModels.FinanceAssetFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String asset_id;
    Swift.String? background_url;
    GraphQLModels.FinanceCryptoAssetFragment ? crypto;
    Swift.String? logo_url;
    Swift.String name;
    GraphQLModels.FinanceQuoteFragment ? quote;
    Swift.String smart_tag;
    GraphQLModels.FinanceStockAssetFragment ? stock;
    Swift.String ticker;
    Swift.String? trade_disclaimer;
    GraphQLModels.Enumeration GraphQLScalars.FinanceTradeDisclaimerPlacement ? trade_disclaimer_placement;
    Swift.Bool verified;
}

@end

#endif /* _TtC13GraphQLModels20FinanceAssetFragment_h */
