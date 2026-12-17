//
#ifndef _TtC7MoneyUI22SettingsViewController_h
#define _TtC7MoneyUI22SettingsViewController_h
@import Foundation;

@class MoneyCore.SettingsAccountSwitch ?, MoneyCore.SettingsAddAccountRow ?, MoneyCore.SettingsViewModel, MoneyCore.SettingsWebNote ?, MoneyUI.AccountRowAvatars _$sSS, MoneyUI.SettingsWebNoteView ?, Swift.Bool, UIViewController, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$sSa -> MoneyCore.SettingsAccountRow ?, _$sSa -> MoneyCore.SettingsEntryGroup ?, _$sSo11UIImageViewC, _$sSo11UIStackViewCSg, _$sSo12UIScrollViewC, _$sSo7UILabelC;

@interface MoneyUI.SettingsViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.SettingsViewModel viewModel;
    __C.UIScrollView scrollView;
    nominal type descriptor for XDesignSystem.ListItems accountsList;
    nominal type descriptor for XDesignSystem.ListItems entriesList;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    Swift.Array -> MoneyCore.SettingsAccountRow ? shownAccounts;
    MoneyCore.SettingsAddAccountRow ? shownAddAccount;
    Swift.Bool shownIsAddingAccount;
    __C.UIImageView addAccountIcon;
    Swift.Array -> MoneyCore.SettingsEntryGroup ? shownGroups;
    MoneyCore.SettingsWebNote ? shownWebNote;
    MoneyUI.SettingsWebNoteView ? webNoteView;
    MoneyCore.SettingsAccountSwitch ? shownAccountSwitch;
    __C.UIImageView switchMarkView;
    __C.UILabel switchLabel;
    __C.UIStackView? $__lazy_storage_$_switchView;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewDidLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI22SettingsViewController_h */
