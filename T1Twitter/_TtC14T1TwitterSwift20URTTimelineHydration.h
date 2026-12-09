//
#ifndef _TtC14T1TwitterSwift20URTTimelineHydration_h
#define _TtC14T1TwitterSwift20URTTimelineHydration_h
@import Foundation;

@class T1TwitterSwift.URTTimelineHydration.StatusViewModelBuilderFactory ?, T1TwitterSwift.URTTimelineHydration.ViewModelBuilderFactoryRegistry, T1TwitterSwift.URTTimelineHydrationGoogleAdConfig ?, T1TwitterSwift.URTTimelineHydrationOptions, TwitterLists.ListFeatures ?, TwitterURT39TFNTwitterTimelineItemsHydrationScriber_p, _$s10TFSURTCore21URTTimelineIdentifierOMn, _$s10TwitterURT18URTErrorTranslatorCMn, _$s10XUtilities16AsyncBroadcasterCMn _$s10TwitterURT34URTTimelineHydrationObservableTypeVMn, _$s8TFSModel12ModelContextCMn, _$sSDySS _$s10TwitterURT22URTKnownEntryViewModelOMn, _$sSS, _$sScTyyt _$ss5NeverOMn ?, _$sSo17TFNTwitterAccountC, _$sSo18T1TimelineFeaturesCSg, _$sSo22TTACoreAnatomyFeaturesCSg, _TtCs12_SwiftObject;

@interface T1TwitterSwift.URTTimelineHydration : Swift._SwiftObject { // (Swift)
    /* instance variables */
    T1TwitterSwift.URTTimelineHydration.ViewModelBuilderFactoryRegistry viewModelBuilderFactoryRegistry;
    T1TwitterSwift.URTTimelineHydrationOptions hydrationOptions;
    nominal type descriptor for TFSModel.ModelContext modelContext;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? observation;
    Swift.Dictionary empty-list Swift.String nominal type descriptor for TwitterURT.URTKnownEntryViewModel previousViewModels;
    nominal type descriptor for XUtilities.AsyncBroadcaster nominal type descriptor for TwitterURT.URTTimelineHydrationObservableType viewModelUpdates;
    nominal type descriptor for TFSURTCore.URTTimelineIdentifier urtTimelineIdentifier;
    Swift.String urtTimelineUID;
    nominal type descriptor for TwitterURT.URTErrorTranslator cursorErrorTranslator;
    TwitterURT39TFNTwitterTimelineItemsHydrationScriber_p scriber;
    T1TwitterSwift.URTTimelineHydrationGoogleAdConfig ? hydrationGoogleAdConfig;
    T1TwitterSwift.URTTimelineHydration.StatusViewModelBuilderFactory ? $__lazy_storage_$_tombstoneStatusViewModelBuilderFactory;
    __C.TFNTwitterAccount account;
    TwitterLists.ListFeatures ? $__lazy_storage_$_listFeatures;
    __C.TTACoreAnatomyFeatures? $__lazy_storage_$_anatomyFeatures;
    __C.T1TimelineFeatures? $__lazy_storage_$_timelineFeatures;
}

@end

#endif /* _TtC14T1TwitterSwift20URTTimelineHydration_h */
