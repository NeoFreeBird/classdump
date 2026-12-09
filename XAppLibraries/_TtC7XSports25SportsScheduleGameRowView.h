//
#ifndef _TtC7XSports25SportsScheduleGameRowView_h
#define _TtC7XSports25SportsScheduleGameRowView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class Swift.Bool, XSports.SportsScheduleGameRowView.TeamSide, XSports.SportsScorecard ?, _$s13XDesignSystem6ButtonCMn, _$sSaySo7UILabelC5label_AB5valuetG, _$sSo11UIImageViewC, _$sSo16TIPImagePipelineCSg, _$sSo6UIViewC, _$sSo7UILabelC, _$sSo8UIButtonC, _$syycSg;

@interface XSports.SportsScheduleGameRowView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    (() -> ())? onJoinChat;
    (() -> ())? onWatchHighlights;
    (() -> ())? onWatch;
    __C.UIView surface;
    XSports.SportsScheduleGameRowView.TeamSide away;
    XSports.SportsScheduleGameRowView.TeamSide home;
    __C.UIImageView pointerView;
    __C.UILabel statusLabel;
    __C.UILabel detailLabel;
    __C.UIView separator;
    nominal type descriptor for XDesignSystem.Button actionButton;
    __C.UIButton watchButton;
    [(label: __C.UILabel, value: __C.UILabel)] oddsLabels;
    XSports.SportsScorecard ? scorecard;
    __C.TIPImagePipeline? imagePipeline;
    Swift.Bool showsDate;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)didTapAction;

@end

#endif /* _TtC7XSports25SportsScheduleGameRowView_h */
