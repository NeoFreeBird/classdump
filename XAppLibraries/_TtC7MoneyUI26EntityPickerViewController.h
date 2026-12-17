//
#ifndef _TtC7MoneyUI26EntityPickerViewController_h
#define _TtC7MoneyUI26EntityPickerViewController_h
@import Foundation;

@class MoneyCore.EntityPickerViewModel, MoneyUI.EntityPickerViewController.RowBuilder, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSa -> MoneyCore.EntityPickerRow;

@interface MoneyUI.EntityPickerViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.EntityPickerViewModel viewModel;
    MoneyUI.EntityPickerViewController.RowBuilder rowBuilder;
    Swift.Array -> MoneyCore.EntityPickerRow shownRows;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI26EntityPickerViewController_h */
