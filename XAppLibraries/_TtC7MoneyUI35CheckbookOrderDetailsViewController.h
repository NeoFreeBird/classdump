//
#ifndef _TtC7MoneyUI35CheckbookOrderDetailsViewController_h
#define _TtC7MoneyUI35CheckbookOrderDetailsViewController_h
@import Foundation;

@class MoneyCore.CheckbookOrderDetailsState ?, MoneyCore.CheckbookOrderDetailsViewModel, MoneyUI.MoneyAvatarView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.CheckbookOrderDetailsViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CheckbookOrderDetailsViewModel viewModel;
    MoneyUI.MoneyAvatarView avatarView;
    MoneyCore.CheckbookOrderDetailsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewIsAppearing:(_Bool)appearing;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI35CheckbookOrderDetailsViewController_h */
