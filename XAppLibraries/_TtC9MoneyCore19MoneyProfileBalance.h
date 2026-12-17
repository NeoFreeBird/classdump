//
#ifndef _TtC9MoneyCore19MoneyProfileBalance_h
#define _TtC9MoneyCore19MoneyProfileBalance_h
@import Foundation;

@class MoneyCore.MoneyAmountFormatter, MoneyCore.MoneyAnalytics, MoneyCore.MoneyDataLoader, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyCustomerWidget ?, MoneyCore.MoneyProfileBalance.Display ?, Swift.Bool, _$s7Combine14AnyCancellableCMn ?, _$syycSg, _TtCs12_SwiftObject;

@interface MoneyCore.MoneyProfileBalance : Swift._SwiftObject { // (Swift)
    /* instance variables */
    MoneyCore.MoneyProfileBalance.Display ? display;
    (() -> ())? onChange;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyCustomerWidget ? widgets;
    MoneyCore.MoneyDataLoader loader;
    MoneyCore.MoneyAmountFormatter formatter;
    MoneyCore.MoneyAnalytics analytics;
    Swift.Bool hasNoCustomer;
    nominal type descriptor for Combine.AnyCancellable ? subscription;
}

@end

#endif /* _TtC9MoneyCore19MoneyProfileBalance_h */
