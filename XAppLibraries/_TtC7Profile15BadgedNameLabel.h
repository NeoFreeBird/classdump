//
#ifndef _TtC7Profile15BadgedNameLabel_h
#define _TtC7Profile15BadgedNameLabel_h
@import Foundation;

@class UILabel, _$s10TFNUISwift20BadgesImageGeneratorCMn, _$s10TFNUISwift24BadgesImageThemeObserverCMn ?, _$s10TFNUISwift25BadgesImageGeneratorTokenCMn ?, _$sSS, _$sSa -> TwitterUISwift.UserBadge, _$syycSg, __C.CGSize;

@interface Profile.BadgedNameLabel : UILabel { // (Swift)
    /* instance variables */
    (() -> ())? onNameRewrapped;
    nominal type descriptor for TFNUISwift.BadgesImageGenerator badgesGenerator;
    nominal type descriptor for TFNUISwift.BadgesImageGeneratorToken ? badgesToken;
    __C.CGSize badgeSize;
    Swift.String name;
    Swift.Array -> TwitterUISwift.UserBadge badges;
    nominal type descriptor for TFNUISwift.BadgesImageThemeObserver ? themeObserver;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7Profile15BadgedNameLabel_h */
