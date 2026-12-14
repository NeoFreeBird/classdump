//
#ifndef _TtC7XSports30SportsScheduleCarouselCardView_h
#define _TtC7XSports30SportsScheduleCarouselCardView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class XSports.SportsScheduleCarouselCardView.FooterAction, XSports.SportsScheduleCarouselCardView.PillPlan, XSports.SportsScheduleCarouselCardView.TeamRow, XSports.SportsScorecard ?, _$s10TFNUISwift11ShimmerViewCMn ?, _$s10TFNUISwift11ShimmerViewCMn _$s4view_So6UIViewC5shapetSg, _$s12CoreGraphics7CGFloatVMn, _$s13XDesignSystem6ButtonCMn, _$sSa -> XSports.SportsScheduleCarouselCardView.SkeletonRow, _$sSo16TIPImagePipelineCSg, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface XSports.SportsScheduleCarouselCardView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    (() -> ())? onJoinChat;
    (() -> ())? onWatchHighlights;
    (() -> ())? onToggleReminder;
    __C.UIView surfaceView;
    __C.UILabel statusLeadingLabel;
    __C.UILabel statusTrailingLabel;
    __C.UIView liveDot;
    __C.UIView divider;
    XSports.SportsScheduleCarouselCardView.TeamRow awayRow;
    XSports.SportsScheduleCarouselCardView.TeamRow homeRow;
    nominal type descriptor for XDesignSystem.Button footerButton;
    __C.UILabel pillDashLabel;
    __C.UILabel pillWeekdayLabel;
    __C.UILabel pillTimeLabel;
    __C.UIView skeletonShapes;
    __C.UIView skeletonStatus;
    Swift.Array -> XSports.SportsScheduleCarouselCardView.SkeletonRow skeletonRows;
    nominal type descriptor for TFNUISwift.ShimmerView ? skeletonView;
    nominal type descriptor for TFNUISwift.ShimmerView _$s4view_So6UIViewC5shapetSg footerSkeleton;
    XSports.SportsScorecard ? scorecard;
    __C.TIPImagePipeline? imagePipeline;
    XSports.SportsScheduleCarouselCardView.FooterAction footerAction;
    nominal type descriptor for CoreGraphics.CGFloat morphProgress;
    XSports.SportsScheduleCarouselCardView.PillPlan pillPlan;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)init;
- (id)initWithCoder:(id)coder;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)didTapFooterButton;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC7XSports30SportsScheduleCarouselCardView_h */
