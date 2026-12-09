//
#ifndef _TtC11XNavigation24NavigationItemReconciler_h
#define _TtC11XNavigation24NavigationItemReconciler_h
@import Foundation;

@class Swift.Bool, XNavigation.NavigationItemSnapshot ?, _$sSd, _$sSo16UINavigationItemCSgXw, _$sSo7NSTimerCSg, _$sySbcSg, _$syycSg, _TtCs12_SwiftObject, __C.CFRunLoopObserver ?;

@interface XNavigation.NavigationItemReconciler : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ((Swift.Bool) -> ())? onChange;
    (() -> ())? onTurn;
    Swift.Bool isStarted;
    Swift.Bool isSuspended;
    weak __C.UINavigationItem? navigationItem;
    XNavigation.NavigationItemSnapshot ? snapshot;
    __C.CFRunLoopObserver ? observer;
    Swift.Double compareSettlesAt;
    Swift.Double restingCompareDueAt;
    __C.NSTimer? skippedCompareWake;
    Swift.Bool isSkippedCompareWakeArmed;
}

@end

#endif /* _TtC11XNavigation24NavigationItemReconciler_h */
