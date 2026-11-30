//
#ifndef _TtC7XSports24SportsGameHeroTeamColumn_h
#define _TtC7XSports24SportsGameHeroTeamColumn_h
@import Foundation;

@class NSObject, XSports.SportsAnimatedScoreLabel, XSports.SportsGameHeroTeamColumn.LabelSizes ?, XSports.SportsImageLoader ?, _$sSSSg, _$sSo11UIImageViewC, _$sSo16TIPImagePipelineCSg, _$sSo6UIFontC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface XSports.SportsGameHeroTeamColumn : NSObject { // (Swift)
    /* instance variables */
    __C.TIPImagePipeline? imagePipeline;
    (() -> ())? onTap;
    __C.UIView logoContainer;
    __C.UIImageView logoImageView;
    __C.UIView logoFallbackView;
    __C.UILabel logoFallbackLabel;
    __C.UILabel nameLabel;
    __C.UILabel recordLabel;
    XSports.SportsAnimatedScoreLabel scoreLabel;
    __C.UIFont scoreFont;
    Swift.String? lastScore;
    XSports.SportsGameHeroTeamColumn.LabelSizes ? labelSizes;
    XSports.SportsImageLoader ? $__lazy_storage_$_logoLoader;
}

/* instance methods */
- (void)didTapLogo;
- (id)init;

@end

#endif /* _TtC7XSports24SportsGameHeroTeamColumn_h */
