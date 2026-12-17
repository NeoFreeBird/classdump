//
#ifndef _TtC7MoneyUI32ResidentialAddressViewController_h
#define _TtC7MoneyUI32ResidentialAddressViewController_h
@import Foundation;

#include "_TtC7MoneyUI30MoneyAddressTrayViewController.h"

@class MoneyCore.ResidentialAddressState ?, MoneyCore.ResidentialAddressViewModel, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.ResidentialAddressViewController : MoneyUI.MoneyAddressTrayViewController { // (Swift)
    /* instance variables */
    MoneyCore.ResidentialAddressViewModel viewModel;
    MoneyCore.ResidentialAddressState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI32ResidentialAddressViewController_h */
