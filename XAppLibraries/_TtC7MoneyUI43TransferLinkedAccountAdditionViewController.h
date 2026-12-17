//
#ifndef _TtC7MoneyUI43TransferLinkedAccountAdditionViewController_h
#define _TtC7MoneyUI43TransferLinkedAccountAdditionViewController_h
@import Foundation;

@class MoneyCore.TransferLinkedAccountAdditionState, MoneyCore.TransferLinkedAccountAdditionViewModel, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.TransferLinkedAccountAdditionViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.TransferLinkedAccountAdditionViewModel viewModel;
    MoneyCore.TransferLinkedAccountAdditionState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI43TransferLinkedAccountAdditionViewController_h */
