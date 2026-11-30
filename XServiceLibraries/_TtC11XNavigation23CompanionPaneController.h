//
#ifndef _TtC11XNavigation23CompanionPaneController_h
#define _TtC11XNavigation23CompanionPaneController_h
@import Foundation;

@class Swift.Bool, XNavigation.CompanionPaneBarItemsLending ?, _$s12CoreGraphics7CGFloatVMn ?, _$sSo16UIViewControllerCSg, _$sSo16UIViewControllerCSgXw, _$sSo16UIViewControllerCSgyc, _$sSo6UIViewC, _$ss11AnyHashableVMn ?, _$syycSg, _TtCs12_SwiftObject;

@interface XNavigation.CompanionPaneController : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.UIViewController? companionViewController;
    nominal type descriptor for Swift.AnyHashable ? companionIdentifier;
    (() -> ())? onChange;
    weak __C.UIViewController? hostViewController;
    () -> __C.UIViewController? contentViewController;
    __C.UIView separator;
    Swift.Bool observesHinge;
    XNavigation.CompanionPaneBarItemsLending ? declaredBarItemsLender;
    nominal type descriptor for CoreGraphics.CGFloat ? declaredPaneWidth;
}

@end

#endif /* _TtC11XNavigation23CompanionPaneController_h */
