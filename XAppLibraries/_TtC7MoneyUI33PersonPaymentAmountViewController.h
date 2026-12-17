//
#ifndef _TtC7MoneyUI33PersonPaymentAmountViewController_h
#define _TtC7MoneyUI33PersonPaymentAmountViewController_h
@import Foundation;

#include "_TtC7MoneyUI25MoneyAmountViewController.h"

@class MoneyCore.OnboardingNotice ?, MoneyCore.PersonPaymentAmountViewModel, _$s7Combine14AnyCancellableCMn ?, _$sSi, _$sSo6UIViewCSg;

@interface MoneyUI.PersonPaymentAmountViewController : MoneyUI.MoneyAmountViewController { // (Swift)
    /* instance variables */
    MoneyCore.PersonPaymentAmountViewModel viewModel;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    __C.UIView? gateView;
    MoneyCore.OnboardingNotice ? gateShown;
    Swift.Int emptyScheduleCount;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI33PersonPaymentAmountViewController_h */
