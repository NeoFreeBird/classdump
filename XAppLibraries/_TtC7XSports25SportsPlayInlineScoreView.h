//
#ifndef _TtC7XSports25SportsPlayInlineScoreView_h
#define _TtC7XSports25SportsPlayInlineScoreView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class XSports.SportsPlayInlineScoreView.SideView, _$sSo16TIPImagePipelineCSg, _$syycSg;

@interface XSports.SportsPlayInlineScoreView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    __C.TIPImagePipeline? imagePipeline;
    (() -> ())? onLayoutChange;
    XSports.SportsPlayInlineScoreView.SideView leading;
    XSports.SportsPlayInlineScoreView.SideView trailing;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC7XSports25SportsPlayInlineScoreView_h */
