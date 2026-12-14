//
#ifndef _TtC23ChatConversationDetails28SafetyNumberV2ViewController_h
#define _TtC23ChatConversationDetails28SafetyNumberV2ViewController_h
@import Foundation;

#include "_TtC23ChatConversationDetails23ChatThemeViewController.h"

@class ChatConversationDetails.SafetyNumberV2ContentView, ChatConversationDetails.SafetyNumberV2WorkerPluginPoint, ChatConversationDetails.SafetyNumberViewModel, Swift.Bool, _$s12XPermissions17PermissionBuilderCMn, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.SafetyNumberV2ViewController : ChatConversationDetails.ChatThemeViewController { // (Swift)
    /* instance variables */
    ChatConversationDetails.SafetyNumberV2ContentView contentView;
    nominal type descriptor for XPermissions.PermissionBuilder permissionBuilder;
    ChatConversationDetails.SafetyNumberViewModel viewModel;
    ChatConversationDetails.SafetyNumberV2WorkerPluginPoint workerPluginPoint;
    Swift.Bool isVisible;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)didTapClose;

@end

#endif /* _TtC23ChatConversationDetails28SafetyNumberV2ViewController_h */
