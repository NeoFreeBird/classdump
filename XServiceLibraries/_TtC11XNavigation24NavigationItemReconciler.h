//
#ifndef _TtC11XNavigation24NavigationItemReconciler_h
#define _TtC11XNavigation24NavigationItemReconciler_h
@import Foundation;

@class Swift.Bool, XNavigation.NavigationItemSnapshot ?, _$sSo16UINavigationItemCSgXw, _$sySbcSg, _$syycSg, _TtCs12_SwiftObject, __C.CFRunLoopObserver ?;

@interface XNavigation.NavigationItemReconciler : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ((Swift.Bool) -> ())? onChange;
    (() -> ())? onTurn;
    Swift.Bool isStarted;
    Swift.Bool isSuspended;
    weak __C.UINavigationItem? navigationItem;
    XNavigation.NavigationItemSnapshot ? snapshot;
    __C.CFRunLoopObserver ? observer;
}

@end

#endif /* _TtC11XNavigation24NavigationItemReconciler_h */
