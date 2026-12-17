//
#ifndef _TtC23ChatConversationDetails40ConversationAttachmentTabsViewController_h
#define _TtC23ChatConversationDetails40ConversationAttachmentTabsViewController_h
@import Foundation;

@class ChatConversationDetails.ChatThemeBlurredBackgroundView, ChatConversationDetails.ConversationAttachmentCurrentTabStream, ChatConversationDetails.ConversationAttachmentTabBarView, ChatConversationDetails.ConversationAttachmentTabContentBuilding, ChatConversationDetails.ConversationAttachmentTabsPagingView ?, ChatConversationDetails.ConversationAttachmentTabsStyle, ChatConversationDetails.ConversationChatThemeStream, ChatConversationServices.ConversationChatThemeTintStream, ChatUI.ChatImageLoading, Swift.Bool, UIViewController, _$sSD -> ChatConversationDetails.ConversationAttachmentTab _$sSo16UIViewControllerC, _$sSa -> ChatConversationDetails.ConversationAttachmentTab, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo12UIScrollViewCSgXw, _$sSo7UIColorC;

@interface ChatConversationDetails.ConversationAttachmentTabsViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatConversationDetails.ChatThemeBlurredBackgroundView chatThemeBackgroundView;
    ChatConversationDetails.ConversationChatThemeStream conversationChatThemeStream;
    ChatConversationServices.ConversationChatThemeTintStream conversationChatThemeTintStream;
    ChatConversationDetails.ConversationAttachmentCurrentTabStream currentTabStream;
    ChatUI.ChatImageLoading imageLoader;
    ChatConversationDetails.ConversationAttachmentTabsStyle style;
    __C.UIColor surface;
    ChatConversationDetails.ConversationAttachmentTabBarView tabBarView;
    ChatConversationDetails.ConversationAttachmentTabContentBuilding tabBuilder;
    Swift.Array -> ChatConversationDetails.ConversationAttachmentTab tabs;
    ChatConversationDetails.ConversationAttachmentTabsPagingView ? $__lazy_storage_$_pagingView;
    Swift.Bool hasChatTheme;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    Swift.Dictionary -> ChatConversationDetails.ConversationAttachmentTab __C.UIViewController tabViewControllers;
    weak __C.UIScrollView? visibleScrollView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC23ChatConversationDetails40ConversationAttachmentTabsViewController_h */
