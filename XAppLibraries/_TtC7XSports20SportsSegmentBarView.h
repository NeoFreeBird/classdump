//
#ifndef _TtC7XSports20SportsSegmentBarView_h
#define _TtC7XSports20SportsSegmentBarView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class _$s10TFNUISwift25LegacySegmentedTabBarViewCMn, _$sSo6UIViewC, _$sSo7UIColorCSg;

@interface XSports.SportsSegmentBarView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    nominal type descriptor for TFNUISwift.LegacySegmentedTabBarView tabBarView;
    __C.UIColor? highlightBarColor;
    __C.UIView dividerView;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports20SportsSegmentBarView_h */
