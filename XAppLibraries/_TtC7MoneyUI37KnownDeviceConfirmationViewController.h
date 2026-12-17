//
#ifndef _TtC7MoneyUI37KnownDeviceConfirmationViewController_h
#define _TtC7MoneyUI37KnownDeviceConfirmationViewController_h
@import Foundation;

@class MoneyCore.KnownDeviceConfirmationState, MoneyCore.KnownDeviceConfirmationViewModel, MoneyUI.MoneyAvatarView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.KnownDeviceConfirmationViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.KnownDeviceConfirmationViewModel viewModel;
    MoneyUI.MoneyAvatarView avatarView;
    MoneyCore.KnownDeviceConfirmationState shown;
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

#endif /* _TtC7MoneyUI37KnownDeviceConfirmationViewController_h */
