//
#ifndef _TtC7MoneyUI28TransferAmountViewController_h
#define _TtC7MoneyUI28TransferAmountViewController_h
@import Foundation;

#include "_TtC7MoneyUI25MoneyAmountViewController.h"

@class MoneyCore.TransferAmountViewModel, _$s7Combine14AnyCancellableCMn ?, _$sSi;

@interface MoneyUI.TransferAmountViewController : MoneyUI.MoneyAmountViewController { // (Swift)
    /* instance variables */
    MoneyCore.TransferAmountViewModel viewModel;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    Swift.Int emptyScheduleCount;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI28TransferAmountViewController_h */
