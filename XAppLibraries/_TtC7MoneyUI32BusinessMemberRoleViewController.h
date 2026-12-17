//
#ifndef _TtC7MoneyUI32BusinessMemberRoleViewController_h
#define _TtC7MoneyUI32BusinessMemberRoleViewController_h
@import Foundation;

@class MoneyCore.BusinessMemberRoleState, MoneyCore.BusinessMemberRoleViewModel, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.BusinessMemberRoleViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.BusinessMemberRoleViewModel viewModel;
    MoneyCore.BusinessMemberRoleState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI32BusinessMemberRoleViewController_h */
