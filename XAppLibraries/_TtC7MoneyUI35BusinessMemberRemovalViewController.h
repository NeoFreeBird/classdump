//
#ifndef _TtC7MoneyUI35BusinessMemberRemovalViewController_h
#define _TtC7MoneyUI35BusinessMemberRemovalViewController_h
@import Foundation;

@class MoneyCore.BusinessMemberRemovalState, MoneyCore.BusinessMemberRemovalViewModel, MoneyUI.MoneyAvatarView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.BusinessMemberRemovalViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.BusinessMemberRemovalViewModel viewModel;
    MoneyUI.MoneyAvatarView avatarView;
    MoneyCore.BusinessMemberRemovalState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewIsAppearing:(_Bool)appearing;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI35BusinessMemberRemovalViewController_h */
