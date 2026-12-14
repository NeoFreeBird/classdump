//
#ifndef _TtC7XSports14SportsGameView_h
#define _TtC7XSports14SportsGameView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class Swift.Bool, XSports.SportsGameHeroType ?, XSports.SportsGameSegmentAccessory ?, XSports.SportsGameSheetTravel ?, XSports.SportsSegmentBarView ?, _$sSo12UIScrollViewCSg, _$sSo6UIViewC, _$sSo6UIViewCSg;

@interface XSports.SportsGameView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    __C.UIView sheetSurfaceView;
    XSports.SportsGameSheetTravel ? sheetTravel;
    Swift.Bool showsSecondaryBand;
    XSports.SportsGameHeroType ? hero;
    XSports.SportsSegmentBarView ? segmentBarView;
    __C.UIView? segmentContentView;
    XSports.SportsGameSegmentAccessory ? segmentAccessory;
    __C.UIScrollView? segmentScrollView;
    Swift.Bool floatsTray;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)safeAreaInsetsDidChange;
- (void)traitCollectionDidChange:(id)change;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports14SportsGameView_h */
