//
#ifndef _TtC14T1TwitterSwift18FleetLineViewModel_h
#define _TtC14T1TwitterSwift18FleetLineViewModel_h
@import Foundation;

#include "TLPSubscriptionDelegate-Protocol.h"

@class NSObject, Swift.Bool, T1TwitterSwift.FleetLineHomeTabProvider ?, T1TwitterSwift.FleetLineLoadStrategyProvider, T1TwitterSwift.FleetLineViewModel.DisplayStateInputs ?, T1TwitterSwift.FleetLineViewModel.FetchTimerManager ?, T1TwitterSwift.FleetLineViewModel.FleetLineLoadingState, T1TwitterSwift.FleetLineViewModel.FleetLineState, T1TwitterSwift.FleetsContext, _$s10Foundation4DateVMn ?, _$s7Combine9PublishedVMn T1TwitterSwift.FleetLineViewModel.DisplayState, _$s8Dispatch0A8WorkItemCMn ?, _$sSD -> _$s7XSports12SportsLeagueOMn _$s7XSports29SportsHubScheduleLiveUpdatingMp _$s_p5store_ _$s7Combine14AnyCancellableCMn cancellablet, _$sSD -> _$s7XSports12SportsLeagueOMn _$sSDySS _$s7XSports19SportsLiveScorecardVMn, _$sSD -> _$s7XSports12SportsLeagueOMn _$sSaySSG, _$sSS, _$sSSSg, _$sSa -> T1TwitterSwift.FleetLineItemViewModel, _$sScTyyt _$ss5NeverOMn ?, _$sSh -> _$s7XSports12SportsLeagueOMn, _$sShySSG, _$sSiSg, _$sSo15TLPSubscriptionCSg, _$syyycc;

@interface T1TwitterSwift.FleetLineViewModel : NSObject <TLPSubscriptionDelegate> { // (Swift)
    /* instance variables */
    T1TwitterSwift.FleetsContext context;
    Swift.String scribePage;
    T1TwitterSwift.FleetLineViewModel.FetchTimerManager ? $__lazy_storage_$_fetchTimerManager;
    T1TwitterSwift.FleetLineViewModel.FleetLineState fleetLineState;
    (() -> ()) -> () featureHighlightThreadDismissUpdate;
    Swift.Array -> T1TwitterSwift.FleetLineItemViewModel fleetLineItems;
    Swift.Int? lastTappedIndex;
    T1TwitterSwift.FleetLineViewModel.FleetLineLoadingState loadingState;
    nominal type descriptor for Combine.Published T1TwitterSwift.FleetLineViewModel.DisplayState _displayState;
    Swift.Dictionary -> nominal type descriptor for XSports.SportsLeague Swift.Dictionary empty-list Swift.String nominal type descriptor for XSports.SportsLiveScorecard sportsScorecards;
    T1TwitterSwift.FleetLineViewModel.DisplayStateInputs ? displayStateInputs;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? fleetLineThreadsObservation;
    Swift.Dictionary -> nominal type descriptor for XSports.SportsLeague protocol descriptor for XSports.SportsHubScheduleLiveUpdating _$s_p5store_ nominal type descriptor for Combine.AnyCancellable cancellablet sportsScorecardSubscriptions;
    Swift.Set -> nominal type descriptor for XSports.SportsLeague syncedSportsLeagues;
    Swift.Bool wantsSportsLiveUpdates;
    Swift.Dictionary -> nominal type descriptor for XSports.SportsLeague [Swift.String] sportsGameInterest;
    nominal type descriptor for Foundation.Date ? timelineFetchStartedDate;
    Swift.Bool didScribeInitialFleetLineLoad;
    Swift.Set<Swift.String> impressedItemIDsInCurrentFleetLine;
    T1TwitterSwift.FleetLineHomeTabProvider ? homeTabProvider;
    Swift.String? featureHighlightThreadID;
    nominal type descriptor for Dispatch.DispatchWorkItem ? featureHighlightInsertWorkItem;
    T1TwitterSwift.FleetLineLoadStrategyProvider loadStrategyProvider;
    Swift.Bool configuresAtContentReady;
    Swift.Bool limitsAnimationFrameRate;
    Swift.Bool didReadLimitsAnimationFrameRate;
    __C.TLPSubscription? livePipelineSubscription;
}

/* instance methods */
- (void)didFollowUser:(id)user;
- (void)featureSwitchesDidUpdate:(id)update;
- (void)didEnterBackground;
- (void)willEnterForeground;
- (void)dealloc;
- (void)timelineDidFinishLoading:(id)loading;
- (void)subscription:(id)subscription didReceiveEvent:(id)event;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift18FleetLineViewModel_h */
