//
#ifndef _TtC7MoneyUI24CardManageViewController_h
#define _TtC7MoneyUI24CardManageViewController_h
@import Foundation;

@class MoneyCore.CardManageState ?, MoneyCore.CardManageViewModel, MoneyUI.CardPinRevealView ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.CardManageViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CardManageViewModel viewModel;
    nominal type descriptor for XDesignSystem.ListItems nameList;
    MoneyUI.CardPinRevealView ? $__lazy_storage_$_pinView;
    nominal type descriptor for XDesignSystem.ListItems rowsList;
    nominal type descriptor for XDesignSystem.ListItems lockList;
    nominal type descriptor for XDesignSystem.ListItems replaceList;
    MoneyCore.CardManageState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI24CardManageViewController_h */
