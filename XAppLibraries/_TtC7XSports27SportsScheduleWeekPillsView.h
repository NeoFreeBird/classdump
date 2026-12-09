//
#ifndef _TtC7XSports27SportsScheduleWeekPillsView_h
#define _TtC7XSports27SportsScheduleWeekPillsView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class Swift.Bool, _$s10TFNUISwift11ShimmerViewCMn ?, _$sSSSg, _$sSa -> XSports.SportsScheduleState.Week, _$sSaySS2id_ _$s13XDesignSystem6ButtonCMn buttont, _$sSo12UIScrollViewC, _$sSo6UIViewC, _$sySScSg;

@interface XSports.SportsScheduleWeekPillsView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    ((Swift.String) -> ())? onSelect;
    __C.UIScrollView scrollView;
    Swift.Array empty-list Swift.Stringid first-element-marker  nominal type descriptor for XDesignSystem.Button buttont pills;
    Swift.Array -> XSports.SportsScheduleState.Week weeks;
    Swift.String? selectedID;
    Swift.Bool needsScrollToSelected;
    nominal type descriptor for TFNUISwift.ShimmerView ? skeleton;
    __C.UIView skeletonShapes;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC7XSports27SportsScheduleWeekPillsView_h */
