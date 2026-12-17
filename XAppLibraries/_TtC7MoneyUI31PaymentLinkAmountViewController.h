//
#ifndef _TtC7MoneyUI31PaymentLinkAmountViewController_h
#define _TtC7MoneyUI31PaymentLinkAmountViewController_h
@import Foundation;

#include "_TtC7MoneyUI25MoneyAmountViewController.h"

@class MoneyCore.PaymentLinkAmountViewModel, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.PaymentLinkAmountViewController : MoneyUI.MoneyAmountViewController { // (Swift)
    /* instance variables */
    MoneyCore.PaymentLinkAmountViewModel viewModel;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI31PaymentLinkAmountViewController_h */
