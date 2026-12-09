//
#ifndef _TtC7XSports28SportsProfileRecentGamesView_h
#define _TtC7XSports28SportsProfileRecentGamesView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class _$sSa -> XSports.SportsProfileRecentGamesView.RowViews, _$sSaySo7UILabelCG, _$sSo6UIViewC;

@interface XSports.SportsProfileRecentGamesView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    [__C.UILabel] headers;
    __C.UIView hairline;
    Swift.Array -> XSports.SportsProfileRecentGamesView.RowViews rowViews;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports28SportsProfileRecentGamesView_h */
