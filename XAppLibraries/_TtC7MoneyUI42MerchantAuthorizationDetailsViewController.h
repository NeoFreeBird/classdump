//
#ifndef _TtC7MoneyUI42MerchantAuthorizationDetailsViewController_h
#define _TtC7MoneyUI42MerchantAuthorizationDetailsViewController_h
@import Foundation;

@class MoneyCore.MerchantAuthorizationDetailsViewModel, MoneyUI.MoneyAvatarView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSo7UILabelC;

@interface MoneyUI.MerchantAuthorizationDetailsViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.MerchantAuthorizationDetailsViewModel viewModel;
    MoneyUI.MoneyAvatarView avatarView;
    __C.UILabel transactionCountLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewIsAppearing:(_Bool)appearing;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI42MerchantAuthorizationDetailsViewController_h */
