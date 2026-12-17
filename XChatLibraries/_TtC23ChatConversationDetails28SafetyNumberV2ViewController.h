//
#ifndef _TtC23ChatConversationDetails28SafetyNumberV2ViewController_h
#define _TtC23ChatConversationDetails28SafetyNumberV2ViewController_h
@import Foundation;

@class ChatConversationDetails.SafetyNumberV2ContentView, ChatConversationDetails.SafetyNumberV2WorkerPluginPoint, ChatConversationDetails.SafetyNumberViewModel, Swift.Bool, _$s12XPermissions17PermissionBuilderCMn, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem34TrayActionButtonStripConfigurationVMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.SafetyNumberV2ViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatConversationDetails.SafetyNumberV2ContentView contentView;
    nominal type descriptor for XPermissions.PermissionBuilder permissionBuilder;
    ChatConversationDetails.SafetyNumberViewModel viewModel;
    ChatConversationDetails.SafetyNumberV2WorkerPluginPoint workerPluginPoint;
    nominal type descriptor for XDesignSystem.TrayActionButtonStripConfiguration ? actionButtonStripConfiguration;
    Swift.Bool isVisible;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC23ChatConversationDetails28SafetyNumberV2ViewController_h */
