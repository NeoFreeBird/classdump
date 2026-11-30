//
#ifndef _TtC14T1TwitterSwift20ArticlePostEmbedView_h
#define _TtC14T1TwitterSwift20ArticlePostEmbedView_h
@import Foundation;

#include "TAVUIAutoplayable-Protocol.h"

@class NSString, T1TwitterSwift.ArticlePostEmbedView.StatusPresentation ?, UIView, _$s15XArticlesEmbeds31ArticleEmbedAutoplayRegisteringMp ?, _$s6XVideo15AutoplayManagerCMn ?, _$sSo16TFNTwitterStatusCSg, _$sSo17TFNTwitterAccountC, _$sSo23TFSTwitterScribeContextC, _$sSo24TFNTappableHighlightViewC, _$sySo16TFNTwitterStatusCc, _$syycSg;

@interface T1TwitterSwift.ArticlePostEmbedView : UIView <TAVUIAutoplayable> { // (Swift)
    /* instance variables */
    (() -> ())? onHeightInvalidated;
    protocol descriptor for XArticlesEmbeds.ArticleEmbedAutoplayRegistering ? autoplayRegistrar;
    __C.TFNTwitterAccount account;
    __C.TFSTwitterScribeContext scribeContext;
    __C.TFNTappableHighlightView highlightView;
    (__C.TFNTwitterStatus) -> () onSelectPost;
    __C.TFNTwitterStatus? post;
    T1TwitterSwift.ArticlePostEmbedView.StatusPresentation ? statusPresentation;
    nominal type descriptor for XVideo.AutoplayManager ? activeAutoplayManager;
}

@property (nonatomic, readonly) UIView *autoplayableView;
@property (nonatomic, readonly) long long autoplayableType;
@property (nonatomic) _Bool isAccessibilityElement;
@property (nonatomic, copy) NSString *accessibilityLabel;

/* instance methods */
- (void)didBecomeActiveAutoplayableWithManager:(id)manager;
- (void)willResignAsActiveAutoplayableWithManager:(id)manager;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)calculatedLayoutMetrics;
- (void)didMoveToWindow;
- (_Bool)accessibilityActivate;
- (void)readerAppearanceDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift20ArticlePostEmbedView_h */
