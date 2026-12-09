//
#ifndef _TtC12ChatSettings30GesturesSettingsViewController_h
#define _TtC12ChatSettings30GesturesSettingsViewController_h
@import Foundation;

@class ChatSettings.GesturesSettingsListItemPluginPoint, ChatSettings.GesturesSettingsStream, ChatSettings.GesturesSettingsWorkerPluginPoint, UIViewController, _$s13XDesignSystem9ListItemsCMn, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatSettings.GesturesSettingsViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatSettings.GesturesSettingsListItemPluginPoint listItemPluginPoint;
    ChatSettings.GesturesSettingsStream settingsStream;
    ChatSettings.GesturesSettingsWorkerPluginPoint workerPluginPoint;
    nominal type descriptor for XDesignSystem.ListItems list;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12ChatSettings30GesturesSettingsViewController_h */
