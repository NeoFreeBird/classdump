//
#ifndef _TtC20ChatConversationList30ConversationListViewController_h
#define _TtC20ChatConversationList30ConversationListViewController_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class ChatConversationList.ConversationListDataSource ?, ChatConversationList.ConversationListListener ?, ChatConversationList.ConversationListShimmerView ?, ChatConversationList.ConversationListState ?, ChatConversationList.ConversationListStateStream, ChatConversationList.ConversationListTableDelegate ?, ChatConversationList.ConversationListViewController.Visibility, ChatConversationList.ConversationPreviewBuildable, ChatConversationServices.ConversationConfiguration ?, ChatUI.ChatColorProviding, ChatUI.ChatEmptyStateView ?, ChatUI.ChatImageLoading, Swift.Bool, UITableViewController, _$s11XFoundation11TimerStreamCMn, _$s7Combine12AnyPublisherVMn ChatConversationServices.ConversationConfiguration ? _$ss5NeverOMn ?, _$s7Combine12AnyPublisherVMn _$sySSSg _$ss5NeverOMn ?, _$sSSSg, _$sSa -> ChatConversationList.ConversationListItem ?, _$sSh -> ChatModelsCore.ConversationID ?, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationList.ConversationListViewController : UITableViewController <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    ChatUI.ChatColorProviding colorProvider;
    Swift.Bool highlightsRowsOnLongPress;
    ChatUI.ChatImageLoading imageLoader;
    ChatConversationList.ConversationListStateStream listStateStream;
    ChatConversationList.ConversationListListener ? listener;
    ChatConversationList.ConversationPreviewBuildable previewBuilder;
    nominal type descriptor for Combine.AnyPublisher  empty-list Swift.String? nominal type descriptor for Swift.Never ? selectedBotID;
    nominal type descriptor for Combine.AnyPublisher ChatConversationServices.ConversationConfiguration ? nominal type descriptor for Swift.Never ? selectedConversation;
    nominal type descriptor for XFoundation.TimerStream timerStream;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    ChatConversationList.ConversationListState ? state;
    Swift.Array -> ChatConversationList.ConversationListItem ? pendingItems;
    ChatConversationList.ConversationListViewController.Visibility visibility;
    Swift.Bool isApplyingSnapshot;
    Swift.Bool wasLastApplyOnScreen;
    Swift.Bool hasDisplayedConversations;
    Swift.Bool hasScheduledUpdate;
    Swift.Set -> ChatModelsCore.ConversationID ? publishedVisibleConversationIDs;
    Swift.Bool isPublishingVisibleConversationIDsSuspended;
    Swift.String? currentSelectedBotID;
    ChatConversationServices.ConversationConfiguration ? currentSelectedConversation;
    ChatConversationList.ConversationListShimmerView ? loadingShimmerView;
    ChatUI.ChatEmptyStateView ? emptyStateView;
    ChatUI.ChatEmptyStateView ? emptyStateFooterView;
    ChatConversationList.ConversationListDataSource ? $__lazy_storage_$_listDataSource;
    ChatConversationList.ConversationListTableDelegate ? $__lazy_storage_$_tableDelegate;
}

/* instance methods */
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (void)viewDidLoad;
- (id)initWithStyle:(long long)style;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC20ChatConversationList30ConversationListViewController_h */
