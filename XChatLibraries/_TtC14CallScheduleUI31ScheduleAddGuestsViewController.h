//
#ifndef _TtC14CallScheduleUI31ScheduleAddGuestsViewController_h
#define _TtC14CallScheduleUI31ScheduleAddGuestsViewController_h
@import Foundation;

@class CallModels.CallImageLoading, CallSchedule.ScheduleGuestSelectionStream, CallSchedule.ScheduledCallsRepositoryProtocol, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$s7Combine18PassthroughSubjectCMn _$sySS _$ss5NeverOMn, _$sSS, _$sSa -> CallSchedule.ScheduledCallPerson, _$sScTyyt _$ss5NeverOMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface CallScheduleUI.ScheduleAddGuestsViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    CallSchedule.ScheduledCallsRepositoryProtocol repository;
    CallSchedule.ScheduleGuestSelectionStream guestSelectionStream;
    CallModels.CallImageLoading imageLoader;
    nominal type descriptor for XDesignSystem.Input searchInput;
    nominal type descriptor for Combine.PassthroughSubject  empty-list Swift.String nominal type descriptor for Swift.Never querySubject;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? searchTask;
    Swift.String query;
    Swift.Array -> CallSchedule.ScheduledCallPerson results;
    Swift.Array -> CallSchedule.ScheduledCallPerson shownPeople;
}

/* instance methods */
- (void)dealloc;

@end

#endif /* _TtC14CallScheduleUI31ScheduleAddGuestsViewController_h */
