//
#ifndef _TtC32TwitterHomeFeatureImplementation33URTHomeTimelineCacheStateRecorder_h
#define _TtC32TwitterHomeFeatureImplementation33URTHomeTimelineCacheStateRecorder_h
@import Foundation;

@class TwitterHomeFeatureImplementation.SuspendableStreamUpdateAPI ?, TwitterHomeFeatureImplementation.URTHomeTimelineCacheStateRecorder.CacheRestoreBehavior, _$s10TwitterURT32URTTimelineCacheRestorationStateOMn, _$s10XUtilities11UnfairQueueCMn, _$sScTyyt _$ss5NeverOMn ?, _TtCs12_SwiftObject;

@interface TwitterHomeFeatureImplementation.URTHomeTimelineCacheStateRecorder : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for TwitterURT.URTTimelineCacheRestorationState initialTimelineCacheState;
    nominal type descriptor for XUtilities.UnfairQueue accessQueue;
    TwitterHomeFeatureImplementation.URTHomeTimelineCacheStateRecorder.CacheRestoreBehavior restoreBehavior;
    TwitterHomeFeatureImplementation.SuspendableStreamUpdateAPI ? suspendablePipeline;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? initialTimelineStateObservation;
}

@end

#endif /* _TtC32TwitterHomeFeatureImplementation33URTHomeTimelineCacheStateRecorder_h */
