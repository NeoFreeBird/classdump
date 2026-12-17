//
#ifndef _TtC7MoneyUI31CredentialDetailsViewController_h
#define _TtC7MoneyUI31CredentialDetailsViewController_h
@import Foundation;

#include "_TtC7MoneyUI33MoneyAttributesTrayViewController.h"

@class MoneyCore.CredentialDetailsState ?, MoneyCore.CredentialDetailsViewModel, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.CredentialDetailsViewController : MoneyUI.MoneyAttributesTrayViewController { // (Swift)
    /* instance variables */
    MoneyCore.CredentialDetailsViewModel viewModel;
    MoneyCore.CredentialDetailsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI31CredentialDetailsViewController_h */
