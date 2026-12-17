//
#ifndef _TtC7MoneyUI34LinkedAccountDetailsViewController_h
#define _TtC7MoneyUI34LinkedAccountDetailsViewController_h
@import Foundation;

@class MoneyCore.LinkedAccountDetailsState ?, MoneyCore.LinkedAccountDetailsViewModel, MoneyUI.MoneyAvatarView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.LinkedAccountDetailsViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.LinkedAccountDetailsViewModel viewModel;
    nominal type descriptor for XDesignSystem.ListItems switchList;
    MoneyUI.MoneyAvatarView avatarView;
    MoneyCore.LinkedAccountDetailsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI34LinkedAccountDetailsViewController_h */
