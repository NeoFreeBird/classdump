//
#ifndef _TtC7XSports33SportsGameLatestHighlightCardView_h
#define _TtC7XSports33SportsGameLatestHighlightCardView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class Swift.Bool, XSports.SportsGameLatestHighlight ?, XSports.SportsInlineVideoSession ?, XSports.SportsInlineVideoSession _$sSgSS_So6UIViewCtcSg, _$sSSSg, _$sSo6UIViewC, _$sySScSg;

@interface XSports.SportsGameLatestHighlightCardView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    XSports.SportsInlineVideoSession _$sSgSS_So6UIViewCtcSg installVideo;
    ((Swift.String) -> ())? onOpen;
    __C.UIView videoContainer;
    XSports.SportsGameLatestHighlight ? content;
    XSports.SportsInlineVideoSession ? videoSession;
    Swift.String? installedStatusRestID;
    Swift.Bool isOnScreen;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports33SportsGameLatestHighlightCardView_h */
