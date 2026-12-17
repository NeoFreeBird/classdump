//
#ifndef _TtC14T1TwitterSwift31ProfileAnalyticsUpsellViewModel_h
#define _TtC14T1TwitterSwift31ProfileAnalyticsUpsellViewModel_h
@import Foundation;

@class Swift.Bool, _$s20TwitterActionService0bC0CMn ?, _$s7Combine9PublishedVMn Swift.Bool, _$s7Combine9PublishedVMn T1TwitterSwift.PostImpressions, _$sSo17TFNTwitterAccountC, _$syycSg, _TtCs12_SwiftObject;

@interface T1TwitterSwift.ProfileAnalyticsUpsellViewModel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.Published T1TwitterSwift.PostImpressions _metric;
    nominal type descriptor for Combine.Published Swift.Bool _isHidden;
    (() -> ())? onUpdate;
    __C.TFNTwitterAccount account;
    Swift.Bool didLogImpression;
    nominal type descriptor for TwitterActionService.ActionService ? $__lazy_storage_$_actionService;
}

@end

#endif /* _TtC14T1TwitterSwift31ProfileAnalyticsUpsellViewModel_h */
