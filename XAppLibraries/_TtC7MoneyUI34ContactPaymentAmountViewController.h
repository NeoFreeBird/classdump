//
#ifndef _TtC7MoneyUI34ContactPaymentAmountViewController_h
#define _TtC7MoneyUI34ContactPaymentAmountViewController_h
@import Foundation;

#include "_TtC7MoneyUI25MoneyAmountViewController.h"

@class MoneyCore.ContactPaymentAmountViewModel, _$s7Combine14AnyCancellableCMn ?, _$sSi;

@interface MoneyUI.ContactPaymentAmountViewController : MoneyUI.MoneyAmountViewController { // (Swift)
    /* instance variables */
    MoneyCore.ContactPaymentAmountViewModel viewModel;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    Swift.Int emptyScheduleCount;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI34ContactPaymentAmountViewController_h */
