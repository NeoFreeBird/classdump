//
#ifndef _TtC7MoneyUI41TransferLinkedAccountPickerViewController_h
#define _TtC7MoneyUI41TransferLinkedAccountPickerViewController_h
@import Foundation;

@class MoneyCore.TransferLinkedAccountPickerState, MoneyCore.TransferLinkedAccountPickerViewModel, MoneyUI.AccountRowAvatars _$sSS, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.TransferLinkedAccountPickerViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.TransferLinkedAccountPickerViewModel viewModel;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyCore.TransferLinkedAccountPickerState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI41TransferLinkedAccountPickerViewController_h */
