//
#ifndef _TtC7MoneyUI28AccountDetailsViewController_h
#define _TtC7MoneyUI28AccountDetailsViewController_h
@import Foundation;

@class MoneyCore.AccountDetailsState ?, MoneyCore.AccountDetailsViewModel, MoneyUI.MoneyAvatarView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSo7UILabelCSgXw, _$sSo9UIControlCSgXw, _$syycSg;

@interface MoneyUI.AccountDetailsViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.AccountDetailsViewModel viewModel;
    MoneyUI.MoneyAvatarView avatarView;
    MoneyCore.AccountDetailsState ? shown;
    weak __C.UIControl? balanceControl;
    weak __C.UILabel? balanceLabel;
    weak __C.UILabel? interestLabel;
    weak __C.UILabel? footnoteLabel;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI28AccountDetailsViewController_h */
