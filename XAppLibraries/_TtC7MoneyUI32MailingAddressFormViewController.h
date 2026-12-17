//
#ifndef _TtC7MoneyUI32MailingAddressFormViewController_h
#define _TtC7MoneyUI32MailingAddressFormViewController_h
@import Foundation;

#include "_TtC7MoneyUI30MoneyAddressTrayViewController.h"

@class MoneyCore.MailingAddressFormState ?, MoneyCore.MailingAddressFormViewModel, _$s13XDesignSystem9ListItemsCMn, _$s13XDesignSystem9ListItemsCMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSo7UILabelCSgXw;

@interface MoneyUI.MailingAddressFormViewController : MoneyUI.MoneyAddressTrayViewController { // (Swift)
    /* instance variables */
    MoneyCore.MailingAddressFormViewModel viewModel;
    nominal type descriptor for XDesignSystem.ListItems ? defaultList;
    nominal type descriptor for XDesignSystem.ListItems writingsList;
    weak __C.UILabel? correctionLabel;
    MoneyCore.MailingAddressFormState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;
- (void)textSizeDidChange;

@end

#endif /* _TtC7MoneyUI32MailingAddressFormViewController_h */
