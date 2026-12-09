//
#ifndef _TtC7XSports27SportsPlayerLeadersCardCell_h
#define _TtC7XSports27SportsPlayerLeadersCardCell_h
@import Foundation;

@class UICollectionViewCell, XSports.SportsPlayerLeadersCardCell.Content ?, _$s13XDesignSystem6ButtonCMn, _$sSa -> XSports.SportsPlayerLeaderRowView, _$sSo16TIPImagePipelineCSg, _$sSo6UIViewC, _$sySScSg, _$syycSg;

@interface XSports.SportsPlayerLeadersCardCell : UICollectionViewCell { // (Swift)
    /* instance variables */
    ((Swift.String) -> ())? onSelectRow;
    (() -> ())? onViewAll;
    __C.TIPImagePipeline? imagePipeline;
    __C.UIView surface;
    Swift.Array -> XSports.SportsPlayerLeaderRowView rowViews;
    nominal type descriptor for XDesignSystem.Button viewAllButton;
    XSports.SportsPlayerLeadersCardCell.Content ? content;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didTapRow:(id)row;

@end

#endif /* _TtC7XSports27SportsPlayerLeadersCardCell_h */
