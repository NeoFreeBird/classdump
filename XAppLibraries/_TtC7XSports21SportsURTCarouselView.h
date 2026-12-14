//
#ifndef _TtC7XSports21SportsURTCarouselView_h
#define _TtC7XSports21SportsURTCarouselView_h
@import Foundation;

@class UIView, XSports.SportsChipCarouselView XSports.SportsLeaguePillChipView, XSports.SportsLeague _$s_SSSa -> XSports.SportsPlayVideoChapter _$sGSo16UIViewControllerCtScMYccSg, XSports.SportsScheduleCarouselView, XSports.SportsURTCarouselRouter, XSports.SportsURTCarouselStore, _$sSSSg, _$sSa -> XSports.SportsURTCarouselView.Entry, _$sSa -> XSports.SportsURTCarouselView.Pill, _$sSo16TIPImagePipelineCSg, _$sSo16UIViewControllerCSgXw;

@interface XSports.SportsURTCarouselView : UIView { // (Swift)
    /* instance variables */
    XSports.SportsLeague  first-element-marker Swift.StringSwift.Array -> XSports.SportsPlayVideoChapter _$sGSo16UIViewControllerCtScMYccSg onPlayHighlights;
    weak __C.UIViewController? hostViewController;
    XSports.SportsChipCarouselView XSports.SportsLeaguePillChipView pillCarousel;
    XSports.SportsURTCarouselStore store;
    XSports.SportsURTCarouselRouter router;
    XSports.SportsScheduleCarouselView carousel;
    __C.TIPImagePipeline? imagePipeline;
    Swift.Array -> XSports.SportsURTCarouselView.Entry entries;
    Swift.Array -> XSports.SportsURTCarouselView.Pill pills;
    Swift.String? selectedPillID;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports21SportsURTCarouselView_h */
