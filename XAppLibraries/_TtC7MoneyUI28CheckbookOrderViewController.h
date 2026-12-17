//
#ifndef _TtC7MoneyUI28CheckbookOrderViewController_h
#define _TtC7MoneyUI28CheckbookOrderViewController_h
@import Foundation;

@class MoneyCore.CheckbookOrderState ?, MoneyCore.CheckbookOrderViewModel, MoneyUI.MoneyAvatarView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.CheckbookOrderViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CheckbookOrderViewModel viewModel;
    MoneyUI.MoneyAvatarView avatarView;
    MoneyCore.CheckbookOrderState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewIsAppearing:(_Bool)appearing;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI28CheckbookOrderViewController_h */
