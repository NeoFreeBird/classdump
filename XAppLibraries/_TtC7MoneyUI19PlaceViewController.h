//
#ifndef _TtC7MoneyUI19PlaceViewController_h
#define _TtC7MoneyUI19PlaceViewController_h
@import Foundation;

@class MoneyCore.PlaceState ?, MoneyCore.PlaceViewModel, MoneyUI.MoneyAvatarView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.PlaceViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.PlaceViewModel viewModel;
    MoneyUI.MoneyAvatarView avatarView;
    MoneyCore.PlaceState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI19PlaceViewController_h */
