//
#ifndef _TtC7XSports32SportsHubEventBracketColumnsView_h
#define _TtC7XSports32SportsHubEventBracketColumnsView_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"
#include "_TtC7XSports14MeasurableView.h"

@class Swift.Bool, XSports.SportsHubEventBracketChampionshipCardView, XSports.SportsHubEventBracketState ?, _$s12CoreGraphics7CGFloatVMn, _$sSa -> XSports.SportsHubEventBracketColumnsView.ColumnViews, _$sSi, _$sSo12CAShapeLayerC, _$sSo12UIScrollViewC, _$sSo16TIPImagePipelineCSg, _$sSo7UIColorCSg, _$sySS_ _$s10Foundation3URLVMn _$stcSg, _$sySScSg, _$syycSg;

@interface XSports.SportsHubEventBracketColumnsView : XSports.MeasurableView <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    ((Swift.String) -> ())? onSelectMatchup;
     empty-list Swift.String first-element-marker  nominal type descriptor for Foundation.URL _$stcSg onWatch;
    (() -> ())? onPageChange;
    Swift.Int page;
    __C.TIPImagePipeline? imagePipeline;
    __C.UIScrollView scrollView;
    __C.CAShapeLayer connectorLayer;
    XSports.SportsHubEventBracketChampionshipCardView championshipView;
    __C.UIColor? accentColor;
    Swift.Array -> XSports.SportsHubEventBracketColumnsView.ColumnViews columnViews;
    XSports.SportsHubEventBracketState ? state;
    Swift.Int pageAtDragStart;
    Swift.Bool needsPageOffset;
    nominal type descriptor for CoreGraphics.CGFloat laidOutWidth;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (_Bool)accessibilityScroll:(long long)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)scrollViewDidEndScrollingAnimation:(id)animation;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports32SportsHubEventBracketColumnsView_h */
