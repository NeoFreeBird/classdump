//
#ifndef _TtC7MoneyUI41MailingAddressDefaultPickerViewController_h
#define _TtC7MoneyUI41MailingAddressDefaultPickerViewController_h
@import Foundation;

@class MoneyCore.MailingAddressDefaultPickerViewModel, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSa -> MoneyCore.MailingAddressDefaultOption;

@interface MoneyUI.MailingAddressDefaultPickerViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.MailingAddressDefaultPickerViewModel viewModel;
    Swift.Array -> MoneyCore.MailingAddressDefaultOption options;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI41MailingAddressDefaultPickerViewController_h */
