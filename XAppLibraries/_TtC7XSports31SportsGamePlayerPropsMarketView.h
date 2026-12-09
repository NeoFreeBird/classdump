//
#ifndef _TtC7XSports31SportsGamePlayerPropsMarketView_h
#define _TtC7XSports31SportsGamePlayerPropsMarketView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class XSports.SportsGamePlayerPropsMarketView.Content ?, XSports.SportsGamePlayerPropsState.Player _$scSg ->, _$s12CoreGraphics7CGFloatVMn, _$sSa -> XSports.Column, _$sSa -> XSports.PlayerMarkView, _$sSa -> XSports.SportsOddsMarketRowView, _$sSaySo7UILabelCG, _$sSo16TIPImagePipelineCSg, _$sSo7UILabelCSg;

@interface XSports.SportsGamePlayerPropsMarketView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    XSports.SportsGamePlayerPropsState.Player _$scSg -> onPlayerTap;
    __C.TIPImagePipeline? imagePipeline;
    __C.UILabel? titleLabel;
    [__C.UILabel] columnHeaderLabels;
    Swift.Array -> XSports.SportsOddsMarketRowView playerRows;
    Swift.Array -> XSports.PlayerMarkView playerMarks;
    XSports.SportsGamePlayerPropsMarketView.Content ? content;
    Swift.Array -> XSports.Column columns;
    nominal type descriptor for CoreGraphics.CGFloat columnContentWidth;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports31SportsGamePlayerPropsMarketView_h */
