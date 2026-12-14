//
#ifndef _TtC9ChatEmail27EmailSettingsViewController_h
#define _TtC9ChatEmail27EmailSettingsViewController_h
@import Foundation;

@class ChatEmail.EmailConnectService, ChatEmail.EmailConnectionStream, ChatEmail.EmailSettingsView ?, ChatEmail.EmailSettingsWorkerPluginPoint, UIViewController, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatEmail.EmailSettingsViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatEmail.EmailSettingsView ? $__lazy_storage_$_internalView;
    ChatEmail.EmailConnectService connectService;
    ChatEmail.EmailConnectionStream connectionStream;
    ChatEmail.EmailSettingsWorkerPluginPoint workerPluginPoint;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC9ChatEmail27EmailSettingsViewController_h */
