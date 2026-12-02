//
#ifndef _TtC11XNavigation10TabBarFlex_h
#define _TtC11XNavigation10TabBarFlex_h
@import Foundation;

@class Swift.Bool, XNavigation.DisplayLinkDriver ?, XNavigation.TabBarFlex.ReleaseSpring ?, XNavigation.TabBarFrameClock, XNavigation.TabBarSpring, _$sSo6UIViewCSgXw, _TtCs12_SwiftObject, __C.CGSize;

@interface XNavigation.TabBarFlex : Swift._SwiftObject { // (Swift)
    /* instance variables */
    weak __C.UIView? view;
    XNavigation.TabBarSpring swellSpring;
    XNavigation.TabBarFrameClock clock;
    XNavigation.DisplayLinkDriver ? displayLinkDriver;
    Swift.Bool restoresFrameRateAtNextTick;
    __C.CGSize dragTranslation;
    XNavigation.TabBarFlex.ReleaseSpring ? releaseSpring;
}

@end

#endif /* _TtC11XNavigation10TabBarFlex_h */
