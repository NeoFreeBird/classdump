//
#ifndef _TtC7MoneyUI32DefaultReplacementViewController_h
#define _TtC7MoneyUI32DefaultReplacementViewController_h
@import Foundation;

@class MoneyCore.DefaultReplacementViewModel, MoneyUI.AccountRowAvatars _$sSS, MoneyUI.MoneyAvatarView, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSa -> MoneyCore.DefaultReplacementRow;

@interface MoneyUI.DefaultReplacementViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.DefaultReplacementViewModel viewModel;
    MoneyUI.AccountRowAvatars Swift.String avatars;
    MoneyUI.MoneyAvatarView avatarView;
    Swift.Array -> MoneyCore.DefaultReplacementRow shownRows;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI32DefaultReplacementViewController_h */
