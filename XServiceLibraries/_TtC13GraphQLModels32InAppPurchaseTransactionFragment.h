//
#ifndef _TtC13GraphQLModels32InAppPurchaseTransactionFragment_h
#define _TtC13GraphQLModels32InAppPurchaseTransactionFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.InAppPurchasePaymentStatus, GraphQLModels.Union GraphQLModels.InAppPurchaseTransactionFragment.Metadata ?, _$sSS, _TtCs12_SwiftObject;

@interface GraphQLModels.InAppPurchaseTransactionFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String external_transaction_id;
    GraphQLModels.Union GraphQLModels.InAppPurchaseTransactionFragment.Metadata ? metadata;
    Swift.String payment_id;
    GraphQLModels.Enumeration GraphQLScalars.InAppPurchasePaymentStatus status;
}

@end

#endif /* _TtC13GraphQLModels32InAppPurchaseTransactionFragment_h */
