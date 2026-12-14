//
#ifndef _TtC12ChatSettings29PrivacySettingsViewController_h
#define _TtC12ChatSettings29PrivacySettingsViewController_h
@import Foundation;

@class ChatSettings.PrivacyReadReceiptsStream, ChatSettings.PrivacySettingsListItemPluginPoint, ChatSettings.PrivacySettingsWorkerPluginPoint, UIViewController, _$s13XDesignSystem9ListItemsCMn, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatSettings.PrivacySettingsViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatSettings.PrivacySettingsListItemPluginPoint listItemPluginPoint;
    ChatSettings.PrivacyReadReceiptsStream readReceiptsStream;
    ChatSettings.PrivacySettingsWorkerPluginPoint workerPluginPoint;
    nominal type descriptor for XDesignSystem.ListItems list;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12ChatSettings29PrivacySettingsViewController_h */
