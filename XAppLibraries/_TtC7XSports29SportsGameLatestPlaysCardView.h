//
#ifndef _TtC7XSports29SportsGameLatestPlaysCardView_h
#define _TtC7XSports29SportsGameLatestPlaysCardView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class _$sSa -> XSports.SportsGameLatestPlaysCardView.Row, _$sSa -> XSports.SportsGameScoreboardLastPlay, _$sSo16TIPImagePipelineCSg, _$sySScSg;

@interface XSports.SportsGameLatestPlaysCardView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    ((Swift.String) -> ())? onOpenPlay;
    __C.TIPImagePipeline? imagePipeline;
    Swift.Array -> XSports.SportsGameLatestPlaysCardView.Row rows;
    Swift.Array -> XSports.SportsGameScoreboardLastPlay plays;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports29SportsGameLatestPlaysCardView_h */
