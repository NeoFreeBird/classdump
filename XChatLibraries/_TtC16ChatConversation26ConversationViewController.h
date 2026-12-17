//
#ifndef _TtC16ChatConversation26ConversationViewController_h
#define _TtC16ChatConversation26ConversationViewController_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class ChatConversation.ConversationFooterPlugin ?, ChatConversation.ConversationFooterPluginPoint, ChatConversation.ConversationHeaderPluginPoint, ChatConversation.ConversationNavigationBarBuilder, ChatConversation.ConversationNavigationBarDeclarationStream, ChatConversation.ConversationNavigationBarWorkerPluginPoint ?, ChatConversation.ConversationTargetMessageStream, ChatConversation.ConversationView ?, ChatConversation.ConversationWorkerPluginPoint, ChatConversation.MessageListBuilder, ChatConversation.MessageListViewControllable _$s_So16UIViewControllerCXcSg, ChatConversationDetails.ConversationDetailsBuilding, ChatConversationServices.ConversationChatThemeTintStream, ChatConversationServices.TargetMessage ?, ChatCreateConversation.CreateConversationBuilder, ChatInboxServices.InboxActionTriggerStream, ChatUI.ChatNavigationStackFactory, ChatUI.UITraitCollectionStream, ChatUI.ViewControllerVisibilityStream, Swift.Bool, UIViewController, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo16UIViewControllerCSg;

@interface ChatConversation.ConversationViewController : UIViewController <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.UIViewController? contentViewController;
    __C.UIViewController? footerViewController;
    __C.UIViewController? headerViewController;
    ChatConversationServices.ConversationChatThemeTintStream conversationChatThemeTintStream;
    ChatConversationDetails.ConversationDetailsBuilding conversationDetailsBuilder;
    ChatConversation.ConversationFooterPluginPoint conversationFooterPluginPoint;
    ChatConversation.ConversationHeaderPluginPoint conversationHeaderPluginPoint;
    ChatConversation.ConversationNavigationBarBuilder conversationNavigationBarBuilder;
    ChatConversation.ConversationWorkerPluginPoint conversationWorkerPluginPoint;
    ChatCreateConversation.CreateConversationBuilder createConversationBuilder;
    ChatInboxServices.InboxActionTriggerStream inboxActionTriggerStream;
    ChatConversation.MessageListBuilder messageListBuilder;
    ChatConversation.ConversationNavigationBarDeclarationStream navigationBarDeclarationStream;
    ChatUI.ChatNavigationStackFactory navigationStackFactory;
    ChatConversationServices.TargetMessage ? targetMessage;
    ChatConversation.ConversationTargetMessageStream targetMessageStream;
    ChatUI.UITraitCollectionStream traitCollectionStream;
    ChatUI.ViewControllerVisibilityStream viewVisibilityStream;
    ChatConversation.ConversationView ? $__lazy_storage_$_internalView;
    ChatConversation.ConversationNavigationBarWorkerPluginPoint ? conversationNavigationBarWorkerPluginPoint;
    ChatConversation.ConversationFooterPlugin ? footerPlugin;
    ChatConversation.MessageListViewControllable _$s_So16UIViewControllerCXcSg messageListViewController;
    Swift.Bool isChromeHiddenByThreadOverlay;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (void)viewSafeAreaInsetsDidChange;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC16ChatConversation26ConversationViewController_h */
