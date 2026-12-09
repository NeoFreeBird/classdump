//
#ifndef _TtC7DMInbox24InboxCallsViewController_h
#define _TtC7DMInbox24InboxCallsViewController_h
@import Foundation;

@class DMInbox.InboxCallsActionTriggerStream, DMInbox.InboxCallsWorkerPluginPoint, DMInbox.InboxContainerView ?, DMInbox.InboxNavigationActionTriggerStream, DMInbox.InboxNavigationBarBuilder, DMInbox.InboxNavigationBarWorkerPluginPoint ?, DMInbox.InboxSearchBarButton ?, DMInbox.VerticalColumnStream, DMUI.InboxSearchBarAccessoryView ?, Swift.Bool, TFNViewController, UIScrollView, UIView, _$s14CallScheduleUI16CallsTabBuildingMp, _$s14CallScheduleUI21CallsTabSegmentStreamCMn, _$s14CallScheduleUI22CallsTabViewControllerCMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo16UINavigationItemCSg, _$sSo22TFNExpandingButtonItemCSg;

@interface DMInbox.InboxCallsViewController : TFNViewController { // (Swift)
    /* instance variables */
    protocol descriptor for CallScheduleUI.CallsTabBuilding callsTabBuilder;
    nominal type descriptor for CallScheduleUI.CallsTabSegmentStream callsTabSegmentStream;
    DMInbox.InboxCallsActionTriggerStream inboxCallsActionTriggerStream;
    DMInbox.InboxCallsWorkerPluginPoint inboxCallsWorkerPluginPoint;
    DMInbox.InboxNavigationActionTriggerStream inboxNavigationActionTriggerStream;
    DMInbox.InboxNavigationBarBuilder inboxNavigationBarBuilder;
    __C.UINavigationItem? parentNavigationItem;
    DMInbox.VerticalColumnStream verticalColumnStream;
    DMInbox.InboxContainerView ? $__lazy_storage_$_containerView;
    nominal type descriptor for CallScheduleUI.CallsTabViewController ? $__lazy_storage_$_callsTabViewController;
    DMInbox.InboxNavigationBarWorkerPluginPoint ? inboxNavigationBarWorkerPluginPoint;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    Swift.Bool usesVerticalColumn;
    DMInbox.InboxSearchBarButton ? $__lazy_storage_$_searchBar;
    DMUI.InboxSearchBarAccessoryView ? $__lazy_storage_$_searchBarAccessoryView;
    __C.TFNExpandingButtonItem? $__lazy_storage_$_scheduleCallActionButtonItem;
    __C.TFNExpandingButtonItem? $__lazy_storage_$_startCallActionButtonItem;
}

@property (nonatomic, readonly) UIScrollView *tfn_contentScrollView;
@property (nonatomic, readonly) UIView *tfn_navigationBarAccessoryView;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidLayoutSubviews;
- (_Bool)tui_showsActionButton;
- (id)tui_actionButtonItemCategories;
- (id)tui_buttonItemForCategory:(unsigned long long)category;
- (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })tfn_contentScrollViewContentInset;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7DMInbox24InboxCallsViewController_h */
