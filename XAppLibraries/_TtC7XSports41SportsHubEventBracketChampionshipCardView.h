//
#ifndef _TtC7XSports41SportsHubEventBracketChampionshipCardView_h
#define _TtC7XSports41SportsHubEventBracketChampionshipCardView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class XSports.SportsDashedSeparator, XSports.SportsHubEventBracketState.Matchup ?, XSports.SportsHubEventGlowView, XSports.SportsImageLoader, _$sSa -> XSports.SportsHubEventBracketChampionshipCardView.TeamView, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface XSports.SportsHubEventBracketChampionshipCardView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    __C.UIView surfaceView;
    XSports.SportsHubEventGlowView accentGlowView;
    XSports.SportsHubEventGlowView leftGlowView;
    XSports.SportsHubEventGlowView rightGlowView;
    __C.UIImageView markView;
    XSports.SportsDashedSeparator divider;
    __C.UILabel statusLabel;
    __C.UILabel titleLabel;
    Swift.Array -> XSports.SportsHubEventBracketChampionshipCardView.TeamView teamViews;
    XSports.SportsImageLoader markLoader;
    XSports.SportsHubEventBracketState.Matchup ? matchup;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)handleTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports41SportsHubEventBracketChampionshipCardView_h */
