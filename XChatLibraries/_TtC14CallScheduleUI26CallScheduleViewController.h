//
#ifndef _TtC14CallScheduleUI26CallScheduleViewController_h
#define _TtC14CallScheduleUI26CallScheduleViewController_h
@import Foundation;

#include "UICollectionViewDelegateFlowLayout-Protocol.h"

@class CallEngine.CallActionTriggerStream, CallModels.CallImageLoading, CallModels.CallToastPresenting, CallSchedule.ScheduleConversationInfoStore, CallSchedule.ScheduleDaySectionsStream, CallSchedule.ScheduleJoinedCallStream, CallSchedule.ScheduleLoadState, CallSchedule.ScheduleLoadStateStream, CallSchedule.ScheduleNowLocator, CallSchedule.ScheduleNowTickStream, CallSchedule.ScheduleRSVPFailureStream, CallSchedule.ScheduleRSVPTriggerStream, CallSchedule.ScheduleRefreshTriggerStream, CallSchedule.ScheduleWindowStream, CallSchedule.ScheduleWorkerPluginPoint, CallSchedule.ScheduledCallColorStore, CallSchedule.ScheduledCallJoinRequestFactory, CallScheduleUI.CallScheduleFloatingActionButtonProviding ?, CallScheduleUI.CallScheduleViewController.NowPill, CallScheduleUI.CallScheduleViewController.RenderInput ?, CallScheduleUI.NewCallBuilder, CallScheduleUI.ScheduleCollectionView, CallScheduleUI.ScheduleDisplayFormatter, CallScheduleUI.ScheduleEmptyStateView, CallScheduleUI.ScheduleFormBuilder, CallScheduleUI.ScheduledCallDetailsBuilder, Swift.Bool, UIViewController, _$s10Foundation12DateIntervalVMn ?, _$s10Foundation4DateVMn, _$s10Foundation4DateVMn ?, _$s10Foundation8CalendarVMn, _$s13XDesignSystem20PullToRefreshControlCMn, _$s13XDesignSystem6ButtonCMn, _$s5UIKit34UICollectionViewDiffableDataSourceCMn CallScheduleUI.CallScheduleViewController.Section CallScheduleUI.CallScheduleViewController.Item ?, _$sSD -> CallSchedule.ScheduledCallOccurrenceID CallScheduleUI.ScheduleAllDayChipCell.Model, _$sSD -> CallSchedule.ScheduledCallOccurrenceID CallScheduleUI.ScheduleOccurrenceRowCell.Model, _$sSDySS CallModels.CallConversationInfo, _$sSa -> CallSchedule.ScheduleDaySection, _$sSa -> _$s10Foundation21NSKeyValueObservationCMn, _$sSh -> CallScheduleUI.CallScheduleViewController.Item, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo18NSLayoutConstraintCSg, _$sSo6UIViewCSgXw;

@interface CallScheduleUI.CallScheduleViewController : UIViewController <UICollectionViewDelegateFlowLayout> { // (Swift)
    /* instance variables */
    CallScheduleUI.CallScheduleFloatingActionButtonProviding ? floatingActionButtonProvider;
    CallSchedule.ScheduleWorkerPluginPoint workerPluginPoint;
    CallSchedule.ScheduleRefreshTriggerStream scheduleRefreshTriggerStream;
    CallSchedule.ScheduleLoadStateStream scheduleLoadStateStream;
    CallSchedule.ScheduleWindowStream scheduleWindowStream;
    CallSchedule.ScheduleDaySectionsStream scheduleDaySectionsStream;
    CallSchedule.ScheduleNowTickStream scheduleNowTickStream;
    CallSchedule.ScheduleJoinedCallStream scheduleJoinedCallStream;
    CallSchedule.ScheduleConversationInfoStore scheduleConversationInfoStore;
    CallSchedule.ScheduleRSVPTriggerStream scheduleRSVPTriggerStream;
    CallSchedule.ScheduleRSVPFailureStream scheduleRSVPFailureStream;
    CallEngine.CallActionTriggerStream callActionTriggerStream;
    CallSchedule.ScheduledCallJoinRequestFactory joinRequestFactory;
    CallScheduleUI.ScheduledCallDetailsBuilder scheduledCallDetailsBuilder;
    CallScheduleUI.ScheduleFormBuilder scheduleFormBuilder;
    CallScheduleUI.NewCallBuilder newCallBuilder;
    CallSchedule.ScheduledCallColorStore scheduledCallColorStore;
    CallModels.CallImageLoading imageLoader;
    CallModels.CallToastPresenting toastPresenter;
    CallScheduleUI.ScheduleDisplayFormatter formatter;
    nominal type descriptor for Foundation.Calendar calendar;
    CallSchedule.ScheduleNowLocator nowLocator;
    CallScheduleUI.ScheduleCollectionView collectionView;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource CallScheduleUI.CallScheduleViewController.Section CallScheduleUI.CallScheduleViewController.Item ? $__lazy_storage_$_dataSource;
    nominal type descriptor for XDesignSystem.PullToRefreshControl pullToRefreshControl;
    CallScheduleUI.ScheduleEmptyStateView emptyStateView;
    nominal type descriptor for XDesignSystem.Button nowPillButton;
    __C.NSLayoutConstraint? nowPillBottomConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_nowPillFloatingActionButtonCenterYConstraint;
    weak __C.UIView? observedFloatingActionButton;
    Swift.Array -> nominal type descriptor for Foundation.NSKeyValueObservation floatingActionButtonObservations;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    Swift.Array -> CallSchedule.ScheduleDaySection daySections;
    Swift.Dictionary -> CallSchedule.ScheduledCallOccurrenceID CallScheduleUI.ScheduleOccurrenceRowCell.Model models;
    Swift.Bool hasUpcomingCall;
    Swift.Set -> CallScheduleUI.CallScheduleViewController.Item resizedItems;
    CallScheduleUI.CallScheduleViewController.NowPill nowPill;
    Swift.Dictionary -> CallSchedule.ScheduledCallOccurrenceID CallScheduleUI.ScheduleAllDayChipCell.Model allDayChipModels;
    Swift.Dictionary empty-list Swift.String CallModels.CallConversationInfo conversationInfosByConversationID;
    CallSchedule.ScheduleLoadState loadState;
    nominal type descriptor for Foundation.Date now;
    Swift.Bool hasLoadedSchedule;
    Swift.Bool hasReachedHorizon;
    nominal type descriptor for Foundation.DateInterval ? loadedWindow;
    nominal type descriptor for Foundation.Date ? loadMoreRequestedAfter;
    Swift.Bool isApplyingSnapshot;
    CallScheduleUI.CallScheduleViewController.RenderInput ? pendingRenderInput;
}

/* instance methods */
- (struct CGSize { double x0; double x1; })collectionView:(id)view layout:(id)layout sizeForItemAtIndexPath:(id)path;
- (struct CGSize { double x0; double x1; })collectionView:(id)view layout:(id)layout referenceSizeForHeaderInSection:(long long)section;
- (struct CGSize { double x0; double x1; })collectionView:(id)view layout:(id)layout referenceSizeForFooterInSection:(long long)section;
- (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })collectionView:(id)view layout:(id)layout insetForSectionAtIndex:(long long)index;
- (void)collectionView:(id)view didSelectItemAtIndexPath:(id)path;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)traitCollectionDidChange:(id)change;
- (void)handleRefresh;
- (void)handleTouchRelease;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14CallScheduleUI26CallScheduleViewController_h */
