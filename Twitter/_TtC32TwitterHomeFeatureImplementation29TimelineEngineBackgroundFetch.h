//
#ifndef _TtC32TwitterHomeFeatureImplementation29TimelineEngineBackgroundFetch_h
#define _TtC32TwitterHomeFeatureImplementation29TimelineEngineBackgroundFetch_h
@import Foundation;

@class Swift.Bool, TwitterHomeFeatureImplementation.TimelineEngineBackgroundFetch.Environment, TwitterHomeFeatureImplementation.TimelineEngineBackgroundFetch.Pictures ?, TwitterHomeFeatureImplementation.TimelineEngineBackgroundFetchPlan _$sSgyc, TwitterHomeFeatureImplementation.TimelineEnginePictureFetch ?, _$s10Foundation4DateVMn ?, _$s14TFSTwitterCore11URTTimelineCMn _$sSgyc, _$sSS, _$sSbySb_Sbtcc, _$sSbyScMYcc, _$sSbyc, _$sSi, _$sySSc, _TtCs12_SwiftObject;

@interface TwitterHomeFeatureImplementation.TimelineEngineBackgroundFetch : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String accountID;
    nominal type descriptor for TFSTwitterCore.URTTimeline _$sSgyc latestTimeline;
    () -> Swift.Bool isEnabled;
    TwitterHomeFeatureImplementation.TimelineEngineBackgroundFetchPlan _$sSgyc plan;
    (Swift.String) -> () scribe;
    ((Swift.Bool, Swift.Bool) -> ()) -> Swift.Bool request;
    TwitterHomeFeatureImplementation.TimelineEngineBackgroundFetch.Pictures ? pictures;
    TwitterHomeFeatureImplementation.TimelineEngineBackgroundFetch.Environment environment;
    @Swift.MainActor () -> Swift.Bool isTimelineIdle;
    Swift.Bool isFetching;
    nominal type descriptor for Foundation.Date ? lastFetchStartedAt;
    Swift.Bool hasReaderArrived;
    Swift.Int taskExpiries;
    TwitterHomeFeatureImplementation.TimelineEnginePictureFetch ? pictureFetch;
}

@end

#endif /* _TtC32TwitterHomeFeatureImplementation29TimelineEngineBackgroundFetch_h */
