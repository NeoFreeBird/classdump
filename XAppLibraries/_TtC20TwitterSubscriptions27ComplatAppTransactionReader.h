//
#ifndef _TtC20TwitterSubscriptions27ComplatAppTransactionReader_h
#define _TtC20TwitterSubscriptions27ComplatAppTransactionReader_h
@import Foundation;

@class Swift.Bool, TwitterSubscriptions.ComplatAppTransaction.FailureCategory _$scSg ->, TwitterSubscriptions.ComplatAppTransaction.Outcome ?, TwitterSubscriptions.ComplatAppTransaction.Outcome _$syYaYbc, _$s10Foundation4DateVMn ?, _$s10Foundation4DateVMn _$syc, _$sSSSg, _$sSa -> _$ss6UInt64VMn, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _$syycSg, _TtCs12_SwiftObject;

@interface TwitterSubscriptions.ComplatAppTransactionReader : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? jws;
    (() -> ())? onChange;
    TwitterSubscriptions.ComplatAppTransaction.FailureCategory _$scSg -> onFailure;
    Swift.Bool isEnabled;
    Swift.Bool readsOnPurchase;
    Swift.Bool hasAppStoreReceipt;
    TwitterSubscriptions.ComplatAppTransaction.Outcome _$syYaYbc readOutcome;
    nominal type descriptor for Foundation.Date _$syc now;
    Swift.Array -> nominal type descriptor for Swift.UInt64 retryDelaysNanoseconds;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? readTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? retryTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? purchaseReadTask;
    nominal type descriptor for Foundation.Date ? unknownFailureAt;
    Swift.Int transientRetries;
    Swift.Bool didReadOnPurchase;
    Swift.Bool didUserCancel;
    TwitterSubscriptions.ComplatAppTransaction.Outcome ? lastFailure;
}

@end

#endif /* _TtC20TwitterSubscriptions27ComplatAppTransactionReader_h */
