//
#ifndef _TtCC32TwitterHomeFeatureImplementation21TimelineEngineContent7Trimmer_h
#define _TtCC32TwitterHomeFeatureImplementation21TimelineEngineContent7Trimmer_h
@import Foundation;

@class Swift.Bool, TFSTwitterCore18URTImpressionCache_p, TwitterHomeFeatureImplementation.TimelineEngineContent.TrimRun _$scSg ->, TwitterHomeFeatureImplementation.TimelineEngineContent.Trimmer.FirstPageTrim, _$s10TwitterURT25URTTimelineUpdatePipelineMp, _$s10XUtilities20MainActorObservationCMn ?, _$s11TwitterHome29TimelineItemVisibilityTrackerCMn, _$s14TFSTwitterCore11URTTimelineCMn _$sSgyc, _$s8TFSModel12ModelContextCMn, _TtCs12_SwiftObject;

@interface TwitterHomeFeatureImplementation.TimelineEngineContent.Trimmer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    TwitterHomeFeatureImplementation.TimelineEngineContent.TrimRun _$scSg -> onFinished;
    nominal type descriptor for TFSModel.ModelContext modelContext;
    protocol descriptor for TwitterURT.URTTimelineUpdatePipeline pipeline;
    TFSTwitterCore18URTImpressionCache_p impressionCache;
    nominal type descriptor for TwitterHome.TimelineItemVisibilityTracker visibilityTracker;
    Swift.Bool protectsTruncationSeam;
    nominal type descriptor for TFSTwitterCore.URTTimeline _$sSgyc latestTimeline;
    TwitterHomeFeatureImplementation.TimelineEngineContent.Trimmer.FirstPageTrim firstPageTrim;
    nominal type descriptor for XUtilities.MainActorObservation ? sideChannelObserver;
}

@end

#endif /* _TtCC32TwitterHomeFeatureImplementation21TimelineEngineContent7Trimmer_h */
