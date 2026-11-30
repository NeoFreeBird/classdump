//
#ifndef _TtC10CallScreen22CallChatViewController_h
#define _TtC10CallScreen22CallChatViewController_h
@import Foundation;

@class CallEngine.Call, CallScreen.CallChatComposerView, CallScreen.CallChatMessageListView, CallScreen.CallChatMessageRowBuilder, UIViewController, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface CallScreen.CallChatViewController : UIViewController { // (Swift)
    /* instance variables */
    CallEngine.Call call;
    CallScreen.CallChatMessageListView messageListView;
    CallScreen.CallChatComposerView composerView;
    CallScreen.CallChatMessageRowBuilder rowBuilder;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (void)handleMessageListTap;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC10CallScreen22CallChatViewController_h */
