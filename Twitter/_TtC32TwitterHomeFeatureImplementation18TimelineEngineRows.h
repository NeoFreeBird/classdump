//
#ifndef _TtC32TwitterHomeFeatureImplementation18TimelineEngineRows_h
#define _TtC32TwitterHomeFeatureImplementation18TimelineEngineRows_h
@import Foundation;

#include "T1TimelineMessageEntryTableRowAdapterDelegate-Protocol.h"
#include "T1URTTimelineTombstoneItemViewModelDelegate-Protocol.h"
#include "T1UserOrRecommendationTableRowAdapterDelegate-Protocol.h"

@class NSObject, Swift.Bool, TwitterHomeFeatureImplementation.TimelineEngineRows.ListEnds, TwitterHomeFeatureImplementation.TimelineEngineStream, _$s15XTimelineEngine08TimelineB0O5StateVMn _$syc, _$s15XTimelineEngine08TimelineB0O6CursorVMn ?, _$s15XTimelineEngine08TimelineB0O7RuntimeO11ObservationCMn ?, _$sSo17TFNTwitterAccountC, _$sSo23TFSTwitterScribeContextC, _$sSo26TFNItemsDataViewControllerCSgXw;

@interface TwitterHomeFeatureImplementation.TimelineEngineRows : NSObject <T1URTTimelineTombstoneItemViewModelDelegate, T1UserOrRecommendationTableRowAdapterDelegate, T1TimelineMessageEntryTableRowAdapterDelegate> { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    TwitterHomeFeatureImplementation.TimelineEngineStream stream;
    __C.TFSTwitterScribeContext scribeContext;
    Swift.Bool errorRowsShowLoading;
    nominal type descriptor for XTimelineEngine.TimelineEngine.State _$syc engineState;
    nominal type descriptor for XTimelineEngine.TimelineEngine.Event function type (escaping) sendToEngine;
    weak __C.TFNItemsDataViewController? host;
    nominal type descriptor for XTimelineEngine.TimelineEngine.Runtime.Observation ? laneObservation;
    nominal type descriptor for XTimelineEngine.TimelineEngine.Cursor ? drawnLoadingGapCursor;
    TwitterHomeFeatureImplementation.TimelineEngineRows.ListEnds drawnLoadingEnds;
}

/* instance methods */
- (void)tombstoneDidTapViewTweetWithTombstoneViewModel:(id)model;
- (void)userRowAdapter:(id)adapter didPerformAction:(unsigned long long)action forItem:(id)item withOptions:(id)options success:(_Bool)success error:(id)error;
- (void)timelineMessageEntryTableRowAdapter:(id)adapter dismissItem:(id)item;
- (void)timelineMessageEntryTableRowAdapter:(id)adapter dismissUsers:(id)users entryID:(id)id;
- (void)timelineMessageEntryTableRowAdapter:(id)adapter dismissEntryID:(id)id;
- (id)init;

@end

#endif /* _TtC32TwitterHomeFeatureImplementation18TimelineEngineRows_h */
