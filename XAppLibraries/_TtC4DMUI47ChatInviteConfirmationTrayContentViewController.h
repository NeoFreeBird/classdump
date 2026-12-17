//
#ifndef _TtC4DMUI47ChatInviteConfirmationTrayContentViewController_h
#define _TtC4DMUI47ChatInviteConfirmationTrayContentViewController_h
@import Foundation;

@class Swift.Bool, _$s10Foundation3URLVMn ?, _$s13XDesignSystem29TrayTextContentViewControllerCN, _$s6ChatUI0A12ImageLoadingMp, _$s7Combine11CancellableMp ?, _$sSo11UIImageViewCSg;

@interface DMUI.ChatInviteConfirmationTrayContentViewController : type metadata for XDesignSystem.TrayTextContentViewController { // (Swift)
    /* instance variables */
    __C.UIImageView? avatarImageView;
    protocol descriptor for Combine.Cancellable ? avatarLoadCancellable;
    nominal type descriptor for Foundation.URL ? avatarURL;
    Swift.Bool didResolve;
    protocol descriptor for ChatUI.ChatImageLoading imageLoader;
    DMUI.ChatInviteConfirmationTrayContentViewController.Decision function type (escaping) onDecision;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC4DMUI47ChatInviteConfirmationTrayContentViewController_h */
