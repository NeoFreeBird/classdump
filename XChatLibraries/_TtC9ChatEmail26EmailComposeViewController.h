//
#ifndef _TtC9ChatEmail26EmailComposeViewController_h
#define _TtC9ChatEmail26EmailComposeViewController_h
@import Foundation;

#include "UIAdaptivePresentationControllerDelegate-Protocol.h"

@class ChatEmail.EmailComposeActionTriggerStream, ChatEmail.EmailComposeFields, ChatEmail.EmailComposeSendStateStream, ChatEmail.EmailComposeView ?, ChatEmail.EmailComposeWorkerPluginPoint, Swift.Bool, UIViewController, _$sSS, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo15UIBarButtonItemCSg;

@interface ChatEmail.EmailComposeViewController : UIViewController <UIAdaptivePresentationControllerDelegate> { // (Swift)
    /* instance variables */
    ChatEmail.EmailComposeView ? $__lazy_storage_$_internalView;
    __C.UIBarButtonItem? $__lazy_storage_$_sendButton;
    ChatEmail.EmailComposeActionTriggerStream actionTriggerStream;
    ChatEmail.EmailComposeWorkerPluginPoint composeWorkerPluginPoint;
    ChatEmail.EmailComposeFields initialFields;
    ChatEmail.EmailComposeSendStateStream sendStateStream;
    Swift.String draftID;
    Swift.Bool hasFocusedInitialField;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)presentationControllerDidAttemptToDismiss:(id)dismiss;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)didTapSend;
- (void)didTapCancel;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC9ChatEmail26EmailComposeViewController_h */
