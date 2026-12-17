//
#ifndef _TtC14CallScheduleUI25CallHistoryViewController_h
#define _TtC14CallScheduleUI25CallHistoryViewController_h
@import Foundation;

#include "UITableViewDelegate-Protocol.h"

@class CallModels.CallConversationAvatarViewProviding, CallScheduleUI.CallActivityTrayBuilder, CallScheduleUI.CallHistoryLoadTriggerStream, CallScheduleUI.CallHistorySkeletonView, CallScheduleUI.CallHistorySnapshot ?, CallScheduleUI.CallHistorySnapshotStream, CallScheduleUI.CallHistoryWorkerPluginPoint, CallScheduleUI.ScheduleEmptyStateView, CallScheduleUI.ScheduleListFooterView, Swift.Bool, UIViewController, _$s13XDesignSystem20PullToRefreshControlCMn, _$s5UIKit29UITableViewDiffableDataSourceCMn CallScheduleUI.CallHistorySection CallScheduleUI.CallHistoryItem ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo11UITableViewC, _$sSo18NSLayoutConstraintCSg, _$sSo6UIViewC;

@interface CallScheduleUI.CallHistoryViewController : UIViewController <UITableViewDelegate> { // (Swift)
    /* instance variables */
    CallScheduleUI.CallHistoryWorkerPluginPoint workerPluginPoint;
    CallScheduleUI.CallHistorySnapshotStream callHistorySnapshotStream;
    CallScheduleUI.CallHistoryLoadTriggerStream callHistoryLoadTriggerStream;
    CallScheduleUI.CallActivityTrayBuilder callActivityTrayBuilder;
    CallModels.CallConversationAvatarViewProviding avatarViewProvider;
    __C.UITableView tableView;
    nominal type descriptor for UIKit.UITableViewDiffableDataSource CallScheduleUI.CallHistorySection CallScheduleUI.CallHistoryItem ? $__lazy_storage_$_dataSource;
    nominal type descriptor for XDesignSystem.PullToRefreshControl pullToRefreshControl;
    __C.UIView backgroundView;
    CallScheduleUI.ScheduleEmptyStateView emptyStateView;
    CallScheduleUI.CallHistorySkeletonView skeletonView;
    __C.NSLayoutConstraint? $__lazy_storage_$_skeletonTopConstraint;
    CallScheduleUI.ScheduleListFooterView footerView;
    CallScheduleUI.CallHistorySnapshot ? snapshot;
    CallScheduleUI.CallHistorySnapshot ? pendingSnapshot;
    Swift.Bool hasAppeared;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
}

/* instance methods */
- (_Bool)tableView:(id)view shouldHighlightRowAtIndexPath:(id)path;
- (void)tableView:(id)view didSelectRowAtIndexPath:(id)path;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewDidChangeAdjustedContentInset:(id)inset;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)handleRefresh;
- (void)handleTouchRelease;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14CallScheduleUI25CallHistoryViewController_h */
