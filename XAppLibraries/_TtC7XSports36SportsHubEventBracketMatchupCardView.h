//
#ifndef _TtC7XSports36SportsHubEventBracketMatchupCardView_h
#define _TtC7XSports36SportsHubEventBracketMatchupCardView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class XSports.SportsDashedSeparator, XSports.SportsHubEventBracketState.Matchup ?, XSports.SportsWatchLinkControl, _$s10Foundation3URLVMn _$scSg ->, _$sSa -> XSports.SportsHubEventBracketMatchupCardView.TeamRow, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface XSports.SportsHubEventBracketMatchupCardView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    nominal type descriptor for Foundation.URL _$scSg -> onWatch;
    __C.UIView surfaceView;
    __C.UILabel statusLabel;
    __C.UILabel titleLabel;
    XSports.SportsWatchLinkControl watchControl;
    XSports.SportsDashedSeparator divider;
    Swift.Array -> XSports.SportsHubEventBracketMatchupCardView.TeamRow rows;
    XSports.SportsHubEventBracketState.Matchup ? matchup;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)handleTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports36SportsHubEventBracketMatchupCardView_h */
