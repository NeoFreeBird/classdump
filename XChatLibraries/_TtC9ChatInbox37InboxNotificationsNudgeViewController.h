//
#ifndef _TtC9ChatInbox37InboxNotificationsNudgeViewController_h
#define _TtC9ChatInbox37InboxNotificationsNudgeViewController_h
@import Foundation;

@class ChatInbox.InboxNotificationsNudgeActionTriggerStream, ChatInbox.InboxNotificationsNudgeHeroView, ChatInbox.InboxNotificationsNudgeRequest, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo7UILabelC;

@interface ChatInbox.InboxNotificationsNudgeViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatInbox.InboxNotificationsNudgeActionTriggerStream actionTriggerStream;
    ChatInbox.InboxNotificationsNudgeHeroView heroView;
    ChatInbox.InboxNotificationsNudgeRequest request;
    Swift.Bool didTurnOn;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    __C.UILabel noteLabel;
    __C.UILabel subtitleLabel;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC9ChatInbox37InboxNotificationsNudgeViewController_h */
