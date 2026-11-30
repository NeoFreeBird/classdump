//
#ifndef _TtC7XSports30SportsHubEventFeaturedGameView_h
#define _TtC7XSports30SportsHubEventFeaturedGameView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class XSports.SportsDashedSeparator, XSports.SportsGameEventStyle ?, XSports.SportsGameReminderCardView.Content.Reminder ?, XSports.SportsHubEventFeaturedGameView.TeamView, XSports.SportsHubEventGlowView, XSports.SportsImageLoader, _$s10Foundation3URLVMn ?, _$s13XDesignSystem6ButtonCMn, _$sSSSg, _$sSo11UIImageViewC, _$sSo7UILabelC, _$syycSg;

@interface XSports.SportsHubEventFeaturedGameView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    (() -> ())? onToggleReminder;
    (() -> ())? onHeightChange;
    XSports.SportsGameEventStyle ? eventStyle;
    XSports.SportsGameReminderCardView.Content.Reminder ? reminder;
    Swift.String? title;
    nominal type descriptor for Foundation.URL ? logoURL;
    __C.UIImageView artView;
    XSports.SportsHubEventGlowView glowView;
    __C.UILabel titleLabel;
    XSports.SportsDashedSeparator titleDivider;
    XSports.SportsHubEventFeaturedGameView.TeamView awayView;
    XSports.SportsHubEventFeaturedGameView.TeamView homeView;
    __C.UIImageView markView;
    __C.UILabel statusLabel;
    XSports.SportsDashedSeparator footerDivider;
    nominal type descriptor for XDesignSystem.Button footerButton;
    XSports.SportsImageLoader artLoader;
    XSports.SportsImageLoader markLoader;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didTapFooterButton;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports30SportsHubEventFeaturedGameView_h */
