//
#ifndef _TtC7DMInbox19InboxViewController_h
#define _TtC7DMInbox19InboxViewController_h
@import Foundation;

#include "TFNJumpBackToHomeTimelineBehavior-Protocol.h"
#include "TFNToasterContextDelegate-Protocol.h"
#include "UIScrollViewDelegate-Protocol.h"

@class DMConversation.ConversationBuilder, DMInbox.InboxContainerView ?, DMInbox.InboxNavigationActionTriggerStream, DMInbox.InboxNavigationBarBuilder, DMInbox.InboxNavigationBarWorkerPluginPoint ?, DMInbox.InboxSearchBarButton ?, DMInbox.InboxWorkerPluginPointing, DMInbox.TableViewDelegateForwarder ?, DMInbox.VerticalColumnStream, DMUI.DMEventScriber, DMUI.InboxSearchBarAccessoryView ?, Swift.Bool, TFNViewController, UIScrollView, UIView, _$s11ChatGrokBot0B25BotsInboxPromptShownStoreCMn, _$s11ChatGrokBot0bC13CreateActionsCMn, _$s17ChatInboxServices0B21SelectedGrokBotStreamCMn, _$s20ChatConversationList0bC7BuilderCMn, _$s7Combine19CurrentValueSubjectCMn _$s24ChatConversationServices0B13ConfigurationVMn ? _$ss5NeverOMn, _$s9ChatEmail0B12InboxBuilderCMn, _$s9ChatEmail0B14ComposeBuilderCMn, _$s9ChatEmail0B19InboxViewControllerCMn ?, _$s9ChatInbox0B10NavigationMp, _$s9ChatInbox0B12FilterStreamCMn, _$s9ChatInbox0B16VisibilityStreamCMn, _$s9ChatInbox0B19PromptTriggerStreamCMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo16UINavigationItemCSg, _$sSo16UIViewControllerCSg, _$sSo22TFNExpandingButtonItemCSg;

@interface DMInbox.InboxViewController : TFNViewController <TFNJumpBackToHomeTimelineBehavior, TFNToasterContextDelegate, UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    DMConversation.ConversationBuilder conversationBuilder;
    nominal type descriptor for ChatConversationList.ConversationListBuilder conversationListBuilder;
    nominal type descriptor for ChatEmail.EmailComposeBuilder emailComposeBuilder;
    nominal type descriptor for ChatEmail.EmailInboxBuilder emailInboxBuilder;
    DMUI.DMEventScriber eventScriber;
    nominal type descriptor for ChatGrokBot.GrokBotCreateActions grokBotCreateActions;
    nominal type descriptor for ChatGrokBot.GrokBotsInboxPromptShownStore grokBotsInboxPromptShownStore;
    nominal type descriptor for ChatInbox.InboxFilterStream inboxFilterStream;
    protocol descriptor for ChatInbox.InboxNavigation inboxNavigation;
    DMInbox.InboxNavigationActionTriggerStream inboxNavigationActionTriggerStream;
    DMInbox.InboxNavigationBarBuilder inboxNavigationBarBuilder;
    nominal type descriptor for ChatInbox.InboxPromptTriggerStream inboxPromptTriggerStream;
    nominal type descriptor for ChatInboxServices.InboxSelectedGrokBotStream inboxSelectedGrokBotStream;
    nominal type descriptor for ChatInbox.InboxVisibilityStream inboxVisibilityStream;
    DMInbox.InboxWorkerPluginPointing inboxWorkerPluginPoint;
    Swift.Bool isEmailInboxEnabled;
    __C.UINavigationItem? parentNavigationItem;
    DMInbox.VerticalColumnStream verticalColumnStream;
    nominal type descriptor for Combine.CurrentValueSubject nominal type descriptor for ChatConversationServices.ConversationConfiguration ? nominal type descriptor for Swift.Never selectedConversationSubject;
    DMInbox.InboxContainerView ? $__lazy_storage_$_inboxView;
    nominal type descriptor for ChatEmail.EmailInboxViewController ? emailInboxViewController;
    DMInbox.InboxNavigationBarWorkerPluginPoint ? inboxNavigationBarBuilderWorkerPluginPoint;
    Swift.Bool isGrokBotCreateAvailable;
    Swift.Bool isMailFilterSelected;
    __C.UIViewController? listViewController;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    DMInbox.TableViewDelegateForwarder ? tableViewDelegateForwarder;
    Swift.Bool usesVerticalColumn;
    DMInbox.InboxSearchBarButton ? $__lazy_storage_$_searchBar;
    DMUI.InboxSearchBarAccessoryView ? $__lazy_storage_$_searchBarAccessoryView;
    __C.TFNExpandingButtonItem? $__lazy_storage_$_createGrokBotActionButtonItem;
    __C.TFNExpandingButtonItem? $__lazy_storage_$_createGrokBotGroupActionButtonItem;
    __C.TFNExpandingButtonItem? $__lazy_storage_$_newConversationActionButtonItem;
    __C.TFNExpandingButtonItem? $__lazy_storage_$_newEmailActionButtonItem;
}

@property (nonatomic, readonly) UIScrollView *tfn_contentScrollView;
@property (nonatomic, readonly) UIView *tfn_navigationBarAccessoryView;

/* instance methods */
- (_Bool)allowsJumpBackToHomeTimeline;
- (_Bool)toaster:(id)toaster canDisplayToast:(id)toast withPriority:(unsigned long long)priority;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewWillBeginDecelerating:(id)decelerating;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)scrollViewDidEndScrollingAnimation:(id)animation;
- (_Bool)scrollViewShouldScrollToTop:(id)top;
- (void)scrollViewDidScrollToTop:(id)top;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (_Bool)tui_showsActionButton;
- (id)tui_actionButtonItemCategories;
- (id)tui_buttonItemForCategory:(unsigned long long)category;
- (_Bool)tfn_isAppGestureEnabled:(unsigned long long)enabled;
- (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })tfn_contentScrollViewContentInset;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7DMInbox19InboxViewController_h */
