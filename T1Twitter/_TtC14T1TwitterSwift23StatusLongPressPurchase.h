//
#ifndef _TtC14T1TwitterSwift23StatusLongPressPurchase_h
#define _TtC14T1TwitterSwift23StatusLongPressPurchase_h
@import Foundation;

@class NSObject, _$s10Foundation4UUIDVMn ?, _$s14InAppPurchases16TransactionQueueCMn ?, _$s14InAppPurchases18IAPProductsRequestCMn ?, _$sSDySS _$s14InAppPurchases10IAPProductMp ?, _$sSS, _$ss5ErrorMp ?, _$ss5Int64VMn, _$ss5Int64VMn ?;

@interface T1TwitterSwift.StatusLongPressPurchase : NSObject { // (Swift)
    /* instance variables */
    Swift.String accountID;
    nominal type descriptor for Swift.Int64 postID;
    nominal type descriptor for InAppPurchases.TransactionQueue ? queue;
    nominal type descriptor for InAppPurchases.IAPProductsRequest ? productsRequest;
    Swift.Dictionary empty-list Swift.String protocol descriptor for InAppPurchases.IAPProduct ? products;
    protocol descriptor for Swift.Error ? productsLoadError;
    nominal type descriptor for Swift.Int64 ? requestedAmountLocalMicro;
    nominal type descriptor for Foundation.UUID ? transactionID;
}

/* instance methods */
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift23StatusLongPressPurchase_h */
